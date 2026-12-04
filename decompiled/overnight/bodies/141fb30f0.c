/* 141fb30f0 | Ghidra decompilation */

undefined4 * FUN_141fb30f0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 1;
  *(undefined8 *)(param_2 + 1) = 0;
  *(undefined1 *)(param_2 + 3) = 0;
  return param_2;
}

