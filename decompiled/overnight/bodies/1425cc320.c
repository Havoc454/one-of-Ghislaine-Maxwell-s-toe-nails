/* 1425cc320 | Ghidra decompilation */

undefined4 * FUN_1425cc320(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 3) = 1;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  return param_2;
}

