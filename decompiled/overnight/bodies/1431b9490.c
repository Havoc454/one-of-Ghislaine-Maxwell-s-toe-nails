/* 1431b9490 | Ghidra decompilation */

void FUN_1431b9490(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *param_2 = ZEXT816(0);
  *(undefined8 *)param_2[1] = 0x3f00000000000000;
  param_2[1][8] = 2;
  *(undefined8 *)param_2[2] = 0;
  *(undefined8 *)(param_2[2] + 8) = 0x3f80000000000000;
  *(undefined4 *)param_2[3] = 0x1ffff;
  param_2[3][4] = 0;
  return;
}

