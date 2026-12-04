/* 145a01770 | Ghidra decompilation */

void FUN_145a01770(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463d6310;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0x100000001;
  *(undefined8 *)((longlong)param_2 + 0x14) = 1;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 1;
  *(undefined4 *)(param_2 + 1) = 0x655a56e4;
  return;
}

