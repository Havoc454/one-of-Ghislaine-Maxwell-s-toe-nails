/* 143096620 | Ghidra decompilation */

undefined8 * FUN_143096620(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x400000003ef0a3d7;
  param_2[1] = 0x3f8000003f800000;
  *(undefined4 *)(param_2 + 2) = 0xc0400000;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  return param_2;
}

