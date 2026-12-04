/* 14256d730 | Ghidra decompilation */

void FUN_14256d730(undefined8 param_1,undefined1 *param_2)

{
  if (param_2 != (undefined1 *)0x0) {
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined4 *)(param_2 + 0x10) = 0;
    *param_2 = 1;
    *(undefined8 *)(param_2 + 0x18) = 0;
    *(undefined8 *)(param_2 + 0x28) = 0;
    *(undefined4 *)(param_2 + 0x30) = 0;
    param_2[0x20] = 1;
    *(undefined8 *)(param_2 + 0x40) = 0;
    *(undefined4 *)(param_2 + 0x48) = 0;
    param_2[0x38] = 1;
    *(undefined4 *)(param_2 + 0x50) = 0xffffffff;
  }
  return;
}

