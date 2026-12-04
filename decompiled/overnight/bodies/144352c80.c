/* 144352c80 | Ghidra decompilation */

undefined4 * FUN_144352c80(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 4;
  *(undefined8 *)(param_2 + 4) = 0;
  param_2[6] = 0;
  *(undefined1 *)(param_2 + 2) = 1;
  return param_2;
}

