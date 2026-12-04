/* 143bb72c0 | Ghidra decompilation */

undefined8 * FUN_143bb72c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x7f7fffff7f7fffff;
  param_2[1] = 0xbf8000007f7fffff;
  param_2[2] = 0x7f7fffff7f7fffff;
  param_2[3] = 0xbf8000007f7fffff;
  return param_2;
}

