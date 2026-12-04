/* 145b4e900 | Ghidra decompilation */

undefined8 * FUN_145b4e900(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_1466470a0;
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  param_2[6] = &UNK_14671a010;
  *(undefined8 *)((longlong)param_2 + 0x7c) = 0;
  *(undefined1 (*) [32])(param_2 + 7) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0xb) = ZEXT832(0);
  *(undefined1 *)(param_2 + 0xf) = 0;
  *(undefined4 *)((longlong)param_2 + 0x84) = 0xbfc7f1e9;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  *(undefined1 *)(param_2 + 0x13) = 0;
  param_2[0x14] = &UNK_14671a010;
  param_2[0x15] = 0;
  return param_2;
}

