/* 142cb94d0 | Ghidra decompilation */

void FUN_142cb94d0(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  ushort uVar2;
  ulonglong uVar3;
  
  uVar2 = *(ushort *)(param_2 + 1);
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      lVar1 = *(longlong *)(*param_2 + uVar3 * 8);
      if (lVar1 != 0) {
        FUN_140164010(*(undefined8 *)(lVar1 + 8));
        FreeGameMemory(lVar1,0x30);
        uVar2 = *(ushort *)(param_2 + 1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  if (*param_2 != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  return;
}

