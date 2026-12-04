/* 145e68aa0 | Ghidra decompilation */

void FUN_145e68aa0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_146646680;
  *(undefined1 *)(param_2 + 3) = 1;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x2c) = ZEXT832(0);
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_2[10] = &UNK_146648328;
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  *(undefined1 *)(param_2 + 0xd) = 1;
  return;
}

