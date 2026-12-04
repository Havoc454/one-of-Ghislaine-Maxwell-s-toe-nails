/* 14154f140 | Ghidra decompilation */

undefined8 * FUN_14154f140(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 *)((longlong)param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 3) = 100;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  FUN_14154f1e0(param_2 + 5);
  *(undefined4 *)(param_2 + 0x13) = 0;
  *(undefined4 *)((longlong)param_2 + 0x124) = 0;
  *(undefined4 *)((longlong)param_2 + 0x13c) = 0;
  *(undefined4 *)((longlong)param_2 + 0x154) = 0;
  *(undefined1 *)(param_2 + 0x16) = 0;
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  *(undefined1 (*) [32])(param_2 + 0x1f) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x17) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x1b) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x102) = ZEXT832(0);
  return param_2;
}

