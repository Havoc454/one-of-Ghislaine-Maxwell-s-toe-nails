/* 144cac060 | Ghidra decompilation */

undefined8 * FUN_144cac060(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14196bbf0();
  *param_2 = &UNK_14671a5e0;
  param_2[2] = 0;
  param_2[3] = 0xffffff00000000;
  return param_2;
}

