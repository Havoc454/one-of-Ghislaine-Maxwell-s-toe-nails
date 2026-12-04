/* 145ef5bc0 | Ghidra decompilation */

void FUN_145ef5bc0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = &UNK_146520ec8;
    *(undefined4 *)(param_2 + 1) = 0;
    *(undefined1 *)((longlong)param_2 + 0xc) = 0;
    param_2[2] = 0x3f80000000000000;
    param_2[3] = 0x3f800000;
  }
  return;
}

