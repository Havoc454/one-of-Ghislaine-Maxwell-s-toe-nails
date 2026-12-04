/* 142e57140 | Ghidra decompilation */

void FUN_142e57140(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14638bea0;
  param_2[1] = 0xdb000000da;
  param_2[2] = 0xdc;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x408000003f000000;
  return;
}

