/* 141436d90 | Ghidra decompilation */

undefined1 * FUN_141436d90(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  *(undefined8 *)(param_2 + 0x11) = 0;
  *(undefined1 (*) [16])(param_2 + 0x20) = ZEXT816(0);
  return param_2;
}

