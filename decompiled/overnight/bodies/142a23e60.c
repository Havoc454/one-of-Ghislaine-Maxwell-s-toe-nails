/* 142a23e60 | Ghidra decompilation */

void FUN_142a23e60(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14631ca50;
  param_2[1] = 0x4080000042340000;
  param_2[2] = 0x4080000040800000;
  param_2[3] = 0x3f80000000000000;
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined8 *)((longlong)param_2 + 0x24) = 1;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x3f80000000000000;
  return;
}

