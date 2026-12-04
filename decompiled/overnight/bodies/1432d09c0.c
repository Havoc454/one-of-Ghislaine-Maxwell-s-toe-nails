/* 1432d09c0 | Ghidra decompilation */

undefined8 * FUN_1432d09c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xffffffffbf800000;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x15) = ZEXT816(0);
  return param_2;
}

