/* 143e27d20 | Ghidra decompilation */

undefined8 * FUN_143e27d20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xbf8000003f333333;
  param_2[1] = 0x417000003f666666;
  param_2[2] = 0x4348000041f00000;
  return param_2;
}

