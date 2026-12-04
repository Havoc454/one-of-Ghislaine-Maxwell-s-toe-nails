/* 145e48a30 | Ghidra decompilation */

void FUN_145e48a30(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465fec90;
  param_2[2] = 0x100000000;
  param_2[3] = 0;
  return;
}

