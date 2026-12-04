/* 145ec8f00 | Ghidra decompilation */

void FUN_145ec8f00(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0xffff0000;
    *(undefined1 *)((longlong)param_2 + 0xc) = 1;
    *param_2 = &UNK_146357820;
    *(undefined4 *)(param_2 + 2) = 0;
  }
  return;
}

