/* 144941380 | Ghidra decompilation */

undefined8 * FUN_144941380(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x10100010101;
  param_2[1] = 0x1ffffffff;
  FUN_144940ae0(param_2 + 2);
  return param_2;
}

