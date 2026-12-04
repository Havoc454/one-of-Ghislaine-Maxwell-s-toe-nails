/* 145b7d900 | Ghidra decompilation */

undefined8 * FUN_145b7d900(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14189bc80();
  *param_2 = &UNK_146646f40;
  param_2[2] = 0;
  param_2[3] = 0;
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  *(undefined4 *)(param_2 + 10) = 0x43960000;
  *(undefined4 *)((longlong)param_2 + 0x54) = 0x43960000;
  *(undefined4 *)(param_2 + 0xb) = 0x43960000;
  *(undefined4 *)((longlong)param_2 + 0x5c) = 0x43960000;
  *(undefined4 *)(param_2 + 0xc) = 0x43960000;
  *(undefined4 *)((longlong)param_2 + 100) = 0x43960000;
  *(undefined4 *)(param_2 + 0xd) = 0x43960000;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0x43960000;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  *(undefined4 *)(param_2 + 0x10) = 0x3f800000;
  param_2[0x11] = &UNK_14671a010;
  param_2[0x12] = 0;
  param_2[0x13] = &UNK_14671a010;
  param_2[0x14] = 0;
  param_2[0x15] = &UNK_14671a010;
  param_2[0x16] = 0;
  *(undefined4 *)(param_2 + 0x17) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0xbc) = 0;
  *(undefined4 *)(param_2 + 4) = 0x34c53e77;
  return param_2;
}

