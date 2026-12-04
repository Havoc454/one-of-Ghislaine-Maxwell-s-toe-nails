/* 144ca4490 | Ghidra decompilation */

undefined8 * FUN_144ca4490(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1459158d0();
  *param_2 = &UNK_14671d4f0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  return param_2;
}

