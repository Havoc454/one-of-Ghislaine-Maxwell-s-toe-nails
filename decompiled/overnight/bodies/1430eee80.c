/* 1430eee80 | Ghidra decompilation */

undefined8 * FUN_1430eee80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140b44bd0();
  *param_2 = &UNK_1463ccba0;
  param_2[0xc] = 0;
  param_2[0xd] = 0x3f80000000000000;
  param_2[0xe] = 0;
  return param_2;
}

