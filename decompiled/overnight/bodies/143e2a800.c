/* 143e2a800 | Ghidra decompilation */

undefined8 * FUN_143e2a800(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  param_2[2] = 0x4170000000000000;
  *(undefined4 *)(param_2 + 3) = 3;
  return param_2;
}

