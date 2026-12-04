/* 142353ab0 | Ghidra decompilation */

void FUN_142353ab0(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 2) = 0x400000000;
  param_2[4] = 10;
  *(undefined8 *)(param_2 + 8) = 0;
  param_2[10] = 0;
  *(undefined1 *)(param_2 + 6) = 1;
  *(undefined8 *)(param_2 + 0xe) = 0;
  param_2[0x10] = 0;
  *(undefined1 *)(param_2 + 0xc) = 1;
  return;
}

