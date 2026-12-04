/* 145ec8800 | Ghidra decompilation */

void FUN_145ec8800(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0xffff0000;
    *(undefined1 *)((longlong)param_2 + 0xc) = 1;
    *param_2 = &UNK_146359080;
    param_2[4] = 0;
    *(undefined4 *)(param_2 + 5) = 0;
  }
  return;
}

