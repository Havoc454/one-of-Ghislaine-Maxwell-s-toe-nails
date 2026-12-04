/* 145878120 | Ghidra decompilation */

void FUN_145878120(undefined1 (*param_1) [16],longlong *param_2)

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 *puVar4;
  uint uVar5;
  ulonglong uVar6;
  
  if (param_1 == (undefined1 (*) [16])0x0) {
    return;
  }
  if (*(char *)((longlong)param_2 + 0xf) < '\0') {
    lVar2 = param_2[1];
    *(longlong *)*param_1 = *param_2;
    *(longlong *)(*param_1 + 8) = lVar2;
    return;
  }
  lVar2 = *param_2;
  uVar1 = *(ushort *)(param_2 + 1);
  uVar5 = (uint)uVar1;
  uVar6 = (ulonglong)uVar5;
  *param_1 = ZEXT816(0);
  if (lVar2 != 0) {
    if (uVar5 < 0xf) {
      Import_memcpy_145f40560(param_1,lVar2,uVar5);
      puVar4 = *param_1 + (uVar6 & 0xff);
      (*param_1)[0xf] = (byte)uVar1 | 0x80;
    }
    else {
      lVar3 = AllocateGameMemory16(uVar5 + 1);
      *(longlong *)*param_1 = lVar3;
      Import_memcpy_145f40560(lVar3,lVar2,uVar6);
      *(ushort *)(*param_1 + 8) = uVar1;
      *(short *)(*param_1 + 10) = (short)(uVar5 + 1);
      (*param_1)[0xf] = 0;
      if (lVar3 == 0) {
        return;
      }
      puVar4 = (undefined1 *)(lVar3 + uVar6);
    }
    *puVar4 = 0;
  }
  return;
}

