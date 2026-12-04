/* 142d22f00 | Ghidra decompilation */

undefined8 * FUN_142d22f00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  FUN_1418b7700(param_2 + 2);
  *(undefined4 *)(param_2 + 0x14) = 0;
  *param_2 = &UNK_14636fd60;
  *(undefined1 *)(param_2 + 0x16) = 0;
  return param_2;
}

