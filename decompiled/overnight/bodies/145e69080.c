/* 145e69080 | Ghidra decompilation */

undefined8 * FUN_145e69080(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = &UNK_1466415c0;
  *(undefined1 (*) [16])(param_2 + 6) = ZEXT816(0);
  FUN_141a600d0(param_2 + 8);
  return param_2;
}

