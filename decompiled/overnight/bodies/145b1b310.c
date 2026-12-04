/* 145b1b310 | Ghidra decompilation */

undefined8 * FUN_145b1b310(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_146640668;
  *(undefined4 *)(param_2 + 6) = 0;
  param_2[8] = 0;
  param_2[9] = 0x41200000;
  param_2[10] = 0x3f80000042340000;
  param_2[0xb] = 0x3f80000000000000;
  param_2[0xc] = 0x40a0000040000000;
  param_2[0xd] = 0x3f66666641700000;
  param_2[0xe] = 0x41200000c2b3cccd;
  *(undefined4 *)(param_2 + 0xf) = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0x7c) = 0x3e800001388;
  *(undefined8 *)((longlong)param_2 + 0x84) = 0x3e8000003e8;
  *(undefined8 *)((longlong)param_2 + 0x8c) = 0x3e8000003e8;
  FUN_145b1b3b0((longlong)param_2 + 0x94);
  return param_2;
}

