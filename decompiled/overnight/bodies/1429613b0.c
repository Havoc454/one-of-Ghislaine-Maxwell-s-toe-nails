/* 1429613b0 | Ghidra decompilation */

undefined4 * FUN_1429613b0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 1;
  param_2[7] = 0;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *(undefined8 *)((longlong)param_2 + 0x11) = 0;
  return param_2;
}

