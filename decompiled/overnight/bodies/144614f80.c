/* 144614f80 | Ghidra decompilation */

undefined1 * FUN_144614f80(undefined8 param_1,undefined1 *param_2)

{
  undefined1 *in_RAX;
  
  if (param_2 == (undefined1 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
  return param_2;
}

