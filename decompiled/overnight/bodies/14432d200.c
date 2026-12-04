/* 14432d200 | Ghidra decompilation */

undefined4 * FUN_14432d200(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined1 (*) [16])(param_2 + 5) = ZEXT816(0);
  *(undefined1 (*) [32])(param_2 + 10) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x11) = ZEXT832(0);
  return param_2;
}

