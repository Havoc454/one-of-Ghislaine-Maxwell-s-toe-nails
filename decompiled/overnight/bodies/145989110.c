/* 145989110 | Ghidra decompilation */

undefined8 * FUN_145989110(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463e42d0;
  param_2[1] = 0x100000000;
  FUN_145989160(param_2 + 2);
  FUN_145989160(param_2 + 0xd);
  return param_2;
}

