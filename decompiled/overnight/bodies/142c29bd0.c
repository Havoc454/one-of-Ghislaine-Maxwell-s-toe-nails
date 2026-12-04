/* 142c29bd0 | Ghidra decompilation */

undefined4 * FUN_142c29bd0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  return param_2;
}

