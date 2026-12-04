/* 1425cc330 | Ghidra decompilation */

void FUN_1425cc330(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x18);
  if ((ulonglong)*(uint *)(param_2 + 0x14) != 0) {
    lVar2 = (ulonglong)*(uint *)(param_2 + 0x14) << 5;
    lVar1 = lVar1 + 0x10;
    do {
      FUN_140136fc0(lVar1);
      lVar1 = lVar1 + 0x20;
      lVar2 = lVar2 + -0x20;
    } while (lVar2 != 0);
    lVar1 = *(longlong *)(param_2 + 0x18);
  }
  *(undefined4 *)(param_2 + 0x14) = 0;
  if (lVar1 != 0) {
    FreeGameMemory(lVar1);
  }
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return;
}

