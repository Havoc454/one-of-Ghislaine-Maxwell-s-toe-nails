/* 145acf580 | Ghidra decompilation */

undefined8 * FUN_145acf580(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145873b10();
  *param_2 = &UNK_1466406c0;
  FUN_145acf620(param_2 + 8);
  param_2[0x10] = 0x3f800000;
  param_2[0x11] = 0x3f80000000000000;
  param_2[0x12] = 0x3f80000000000000;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 0x16) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0xbc) = ZEXT816(0);
  *(undefined4 *)(param_2 + 0x1a) = 0xffffffff;
  *(undefined1 *)((longlong)param_2 + 0xd4) = 0;
  param_2[0x1b] = 0;
  *(undefined8 *)((longlong)param_2 + 0xde) = 0;
  return param_2;
}

