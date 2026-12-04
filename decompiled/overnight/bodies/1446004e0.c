/* 1446004e0 | Ghidra decompilation */

undefined8 * FUN_1446004e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146647650;
  param_2[2] = 0;
  FUN_144600530(param_2 + 3);
  FUN_144600550(param_2 + 5);
  return param_2;
}

