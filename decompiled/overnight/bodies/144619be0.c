/* 144619be0 | Ghidra decompilation */

undefined8 * FUN_144619be0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0x3e4ccccd41d80000;
  param_2[1] = 0x3e2a7efabe2a7efa;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined1 *)(param_2 + 6) = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  return param_2;
}

