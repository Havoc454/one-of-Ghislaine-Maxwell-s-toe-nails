/* 143e2df70 | Ghidra decompilation */

undefined4 * FUN_143e2df70(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 1;
  *(undefined8 *)(param_2 + 2) = 0x4334000000000000;
  *(undefined8 *)(param_2 + 4) = 0x41100000;
  param_2[6] = 0x3f800000;
  return param_2;
}

