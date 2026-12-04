/* 142ac6a70 | Ghidra decompilation */

undefined8 * FUN_142ac6a70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 1;
  return param_2;
}

