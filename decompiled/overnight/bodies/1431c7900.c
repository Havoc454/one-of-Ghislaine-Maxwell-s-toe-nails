/* 1431c7900 | Ghidra decompilation */

undefined4 * FUN_1431c7900(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  param_2[8] = 0xffffffff;
  *(undefined1 *)(param_2 + 9) = 0;
  return param_2;
}

