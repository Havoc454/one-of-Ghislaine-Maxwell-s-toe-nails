/* 142b8ea50 | Ghidra decompilation */

void FUN_142b8ea50(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  char cVar2;
  
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(byte *)(param_1 + 0x2ba) = *(byte *)(param_1 + 0x2ba) | 0x10;
  cVar2 = FUN_1431a71a0(uVar1);
  if (cVar2 != '\0') {
    *(byte *)(param_1 + 0x2ba) = *(byte *)(param_1 + 0x2ba) | 0x20;
  }
  return;
}

