/* 1428c6170 | Ghidra decompilation */

undefined8 * FUN_1428c6170(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1462fd3a8;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined2 *)((longlong)param_2 + 0xc) = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *(undefined4 *)(param_2 + 8) = 1;
  FUN_1428c52b0(param_2 + 9);
  *(undefined8 *)((longlong)param_2 + 0xe) = 0;
  *(undefined8 *)((longlong)param_2 + 0x16) = 0;
  return param_2;
}

