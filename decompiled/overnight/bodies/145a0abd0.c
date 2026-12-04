/* 145a0abd0 | Ghidra decompilation */

void FUN_145a0abd0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_146646120;
  param_2[2] = 0;
  *(undefined2 *)(param_2 + 3) = 0;
  return;
}

