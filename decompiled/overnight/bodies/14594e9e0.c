/* 14594e9e0 | Ghidra decompilation */

undefined4 * FUN_14594e9e0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 3) = 0x4120000042c80000;
  return param_2;
}

