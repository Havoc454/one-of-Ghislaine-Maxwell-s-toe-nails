/* 145a366b0 | Ghidra decompilation */

void FUN_145a366b0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465cf610;
  param_2[2] = 0x6e0a317e00000000;
  *(undefined4 *)(param_2 + 3) = 0xcf6a8537;
  return;
}

