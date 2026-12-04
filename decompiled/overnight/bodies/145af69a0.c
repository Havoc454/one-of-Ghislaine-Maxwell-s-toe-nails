/* 145af69a0 | Ghidra decompilation */

undefined8 * FUN_145af69a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141b67c10();
  *param_2 = &UNK_14671fad0;
  param_2[8] = 0x3f800000;
  param_2[9] = 0x3f80000000000000;
  param_2[10] = 0x3f80000000000000;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 0xe) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x7c) = ZEXT816(0);
  return param_2;
}

