/* 144cb0bc0 | Ghidra decompilation */

undefined8 * FUN_144cb0bc0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_144cb0b50();
  *param_2 = &UNK_14671ecb8;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  return param_2;
}

