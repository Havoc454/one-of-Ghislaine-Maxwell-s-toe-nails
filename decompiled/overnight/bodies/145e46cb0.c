/* 145e46cb0 | Ghidra decompilation */

void FUN_145e46cb0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_146621670;
  param_2[3] = &UNK_14634aba8;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[6] = 0;
  return;
}

