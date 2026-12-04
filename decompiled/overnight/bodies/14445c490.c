/* 14445c490 | Ghidra decompilation */

undefined8 * FUN_14445c490(undefined8 *param_1)

{
  undefined8 *in_RAX;
  
  if (param_1 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [32])(param_1 + 3) = ZEXT832(0);
  *(undefined1 (*) [32])(param_1 + 1) = ZEXT832(0);
  *param_1 = &UNK_146623080;
  FUN_1405d1570((longlong)param_1 + 0x2c);
  FUN_1404e3040(param_1 + 1,0,0,0);
  return param_1 + 1;
}

