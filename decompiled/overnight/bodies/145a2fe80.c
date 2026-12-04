/* 145a2fe80 | Ghidra decompilation */

undefined8 * FUN_145a2fe80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1465598c0;
  *(undefined4 *)(param_2 + 1) = 0x3f800000;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  FUN_145a2fed0(param_2 + 4);
  return param_2;
}

