/* 1411b2980 | Ghidra decompilation */

undefined8 * FUN_1411b2980(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x24) = ZEXT832(0);
  return param_2;
}

