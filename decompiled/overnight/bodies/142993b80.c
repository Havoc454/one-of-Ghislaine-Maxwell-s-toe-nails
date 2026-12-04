/* 142993b80 | Ghidra decompilation */

void FUN_142993b80(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14630a730;
  param_2[1] = 0xffffffff40000000;
  *(undefined4 *)(param_2 + 2) = 0xffffffff;
  *(undefined1 *)((longlong)param_2 + 0x14) = 0;
  return;
}

