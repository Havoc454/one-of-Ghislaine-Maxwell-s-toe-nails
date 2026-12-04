/* 143646b70 | Ghidra decompilation */

void FUN_143646b70(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_14647d930;
  *(undefined1 *)(param_2 + 2) = 1;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0;
  *(undefined1 *)(param_2 + 3) = 1;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0x3f800000;
  *(undefined1 *)(param_2 + 4) = 1;
  return;
}

