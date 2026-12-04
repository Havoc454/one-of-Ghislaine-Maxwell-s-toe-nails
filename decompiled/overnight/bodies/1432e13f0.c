/* 1432e13f0 | Ghidra decompilation */

undefined8 * FUN_1432e13f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [16])(param_2 + 1) = SUB6416(ZEXT464(0x3f800000),0);
  *param_2 = 0x51d7187a;
  return param_2;
}

