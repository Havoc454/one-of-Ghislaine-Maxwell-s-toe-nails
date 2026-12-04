/* 1422e4bd0 | Ghidra decompilation */

undefined8 * FUN_1422e4bd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xffffffffffffffff;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  return param_2;
}

