/* 143648850 | Ghidra decompilation */

undefined4 * FUN_143648850(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3e800000;
  *(undefined8 *)(param_2 + 1) = 0;
  *(undefined1 *)(param_2 + 3) = 0;
  param_2[4] = 0x117c7366;
  return param_2;
}

