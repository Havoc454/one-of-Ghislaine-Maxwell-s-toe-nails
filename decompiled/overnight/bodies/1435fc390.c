/* 1435fc390 | Ghidra decompilation */

void FUN_1435fc390(undefined8 param_1,undefined1 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar1 = *(longlong *)(param_2 + 8);
  if (*(ushort *)(param_2 + 0x12) != 0) {
    lVar2 = lVar1 + 8;
    lVar3 = (ulonglong)*(ushort *)(param_2 + 0x12) * 0x18;
    do {
      FUN_1435fc400(lVar2);
      lVar2 = lVar2 + 0x18;
      lVar3 = lVar3 + -0x18;
    } while (lVar3 != 0);
  }
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *param_2 = 1;
  return;
}

