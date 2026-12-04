/* 1433d7700 | Ghidra decompilation */

void FUN_1433d7700(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_2 + 0x38);
  if ((ulonglong)*(uint *)(param_2 + 0x34) != 0) {
    lVar1 = (ulonglong)*(uint *)(param_2 + 0x34) * 0x50;
    do {
      FUN_1416a9910(lVar2);
      lVar2 = lVar2 + 0x50;
      lVar1 = lVar1 + -0x50;
    } while (lVar1 != 0);
    lVar2 = *(longlong *)(param_2 + 0x38);
  }
  *(undefined4 *)(param_2 + 0x34) = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined8 *)(param_2 + 0x38) = 0;
  return;
}

