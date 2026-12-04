/* 14233a810 | Ghidra decompilation */

undefined8 * FUN_14233a810(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461b7800;
  param_2[1] = &UNK_1461b7898;
  param_2[2] = &UNK_1461b78a8;
  param_2[3] = &UNK_1461b78b8;
  param_2[4] = &UNK_1461b78c8;
  param_2[5] = &UNK_1461b78d8;
  *(undefined4 *)(param_2 + 8) = 0xffffffff;
  param_2[9] = 0;
  *(undefined1 *)(param_2 + 10) = 0;
  return param_2;
}

