/* 145850ae0 | Ghidra decompilation */

undefined4 * FUN_145850ae0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *param_2 = 0x2e8ffceb;
  return param_2;
}

