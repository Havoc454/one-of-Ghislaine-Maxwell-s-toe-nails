/* 143612190 | Ghidra decompilation */

void FUN_143612190(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0x3f800000be19999a;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x3f000000;
  *param_2 = 0xe273e725;
  return;
}

