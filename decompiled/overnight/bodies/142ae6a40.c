/* 142ae6a40 | Ghidra decompilation */

undefined4 * FUN_142ae6a40(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 8) = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  return param_2;
}

