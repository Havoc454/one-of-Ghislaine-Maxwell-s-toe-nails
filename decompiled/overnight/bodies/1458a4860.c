/* 1458a4860 | Ghidra decompilation */

void FUN_1458a4860(undefined8 param_1,undefined1 (*param_2) [16])

{
  ushort uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  
  uVar1 = *(ushort *)(param_2[1] + 8);
  if (uVar1 != 0) {
    lVar2 = *(longlong *)param_2[1];
    lVar4 = 0;
    do {
      lVar3 = *(longlong *)(lVar2 + lVar4);
      if (lVar3 != 0) {
        FreeGameMemory(lVar3,0xc);
      }
      lVar4 = lVar4 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar4);
  }
  uVar1 = *(ushort *)(param_2[2] + 8);
  if (uVar1 != 0) {
    lVar2 = *(longlong *)param_2[2];
    lVar4 = 0;
    do {
      lVar3 = *(longlong *)(lVar2 + lVar4);
      if (lVar3 != 0) {
        FreeGameMemory(lVar3,0x20);
      }
      lVar4 = lVar4 + 8;
    } while ((ulonglong)uVar1 * 8 != lVar4);
  }
  if ((*(short *)(param_2[2] + 10) != 0) && (*(longlong *)param_2[2] != 0)) {
    FreeGameMemory();
  }
  if ((*(short *)(param_2[1] + 10) != 0) && (*(longlong *)param_2[1] != 0)) {
    FreeGameMemory();
  }
  if ((-1 < (char)(*param_2)[0xf]) && (*(longlong *)*param_2 != 0)) {
    FreeGameMemory();
  }
  *param_2 = ZEXT816(0);
  return;
}

