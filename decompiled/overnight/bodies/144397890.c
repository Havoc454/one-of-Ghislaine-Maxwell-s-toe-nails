/* 144397890 | Ghidra decompilation */

undefined8 * FUN_144397890(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141223310();
  *param_2 = &UNK_1465ecb80;
  param_2[0x1a] = 0x40a00000ffffffff;
  return param_2;
}

