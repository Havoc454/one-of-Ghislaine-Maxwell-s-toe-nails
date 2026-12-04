/* 142aec1a0 | Ghidra decompilation */

undefined4 * FUN_142aec1a0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  FUN_142aec240(param_2 + 1);
  FUN_1409927b0(param_2 + 0xe);
  param_2[0x1a] = 0;
  *(undefined8 *)(param_2 + 0x16) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x1c) = 0;
  *(undefined8 *)(param_2 + 0x1e) = 0;
  param_2[0x20] = 0;
  *(undefined8 *)(param_2 + 0x22) = 0;
  *(undefined8 *)(param_2 + 0x24) = 0;
  *(undefined1 *)(param_2 + 0x26) = 0;
  return param_2;
}

