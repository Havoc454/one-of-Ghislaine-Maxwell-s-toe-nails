/* 143e31b60 | Ghidra decompilation */

undefined4 * FUN_143e31b60(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x1a) = ZEXT832(0);
  *(undefined1 *)((longlong)param_2 + 0x3a) = 1;
  param_2[0xf] = 0x8451f94f;
  return param_2;
}

