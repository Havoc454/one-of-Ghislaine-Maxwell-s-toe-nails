/* 1432c7520 | Ghidra decompilation */

undefined4 * FUN_1432c7520(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *(undefined8 *)(param_2 + 1) = 0x3f80000000000000;
  *(undefined8 *)(param_2 + 3) = 0x3f80000000000000;
  *param_2 = 0xe4df46d5;
  return param_2;
}

