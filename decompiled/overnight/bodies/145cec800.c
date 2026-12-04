/* 145cec800 | Ghidra decompilation */

void FUN_145cec800(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463232f0;
  *(undefined4 *)(param_2 + 1) = 5;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0x3dcccccd3dcccccd;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x3ee666663e99999a;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x3e4ccccd3f000000;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x3f0000003f800000;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0xbf800000;
  *(undefined1 *)(param_2 + 7) = 0;
  *(undefined1 (*) [32])(param_2 + 8) = ZEXT832(0);
  return;
}

