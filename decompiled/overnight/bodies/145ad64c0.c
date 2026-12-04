/* 145ad64c0 | Ghidra decompilation */

undefined8 * FUN_145ad64c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146648160;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x43160000428c0000;
  param_2[8] = 0x4316000042700000;
  param_2[9] = 0x4270000042700000;
  *(undefined1 *)(param_2 + 10) = 1;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  return param_2;
}

