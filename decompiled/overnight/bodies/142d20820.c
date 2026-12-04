/* 142d20820 | Ghidra decompilation */

undefined8 * FUN_142d20820(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  FUN_1418b7700(param_2 + 2);
  *(undefined4 *)(param_2 + 0x14) = 0;
  *param_2 = &UNK_14636fdf0;
  param_2[0x16] = 0x101010143480000;
  *(undefined1 *)(param_2 + 0x17) = 1;
  *(undefined8 *)((longlong)param_2 + 0xbc) = 0x2bf800000;
  *(undefined8 *)((longlong)param_2 + 0xc4) = 0x3bfe1e04ffffffff;
  return param_2;
}

