/* 145eda190 | Ghidra decompilation */

void FUN_145eda190(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  *(undefined1 *)(param_1 + 0x54) = 0;
  return;
}

