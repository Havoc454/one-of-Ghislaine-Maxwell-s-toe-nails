/* 1432c1810 | Ghidra decompilation */

undefined4 * FUN_1432c1810(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 1) = 0x400000003f400000;
  *(undefined8 *)(param_2 + 3) = 3;
  param_2[5] = 1;
  return param_2;
}

