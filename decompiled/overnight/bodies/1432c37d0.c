/* 1432c37d0 | Ghidra decompilation */

undefined4 * FUN_1432c37d0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 1;
  FUN_1432c36d0(param_2 + 4);
  return param_2;
}

