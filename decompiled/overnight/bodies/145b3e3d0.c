/* 145b3e3d0 | Ghidra decompilation */

void FUN_145b3e3d0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1465ccd50;
  param_2[2] = 0x4170000040a00000;
  param_2[3] = 0x3e00000044fa0000;
  param_2[4] = 0x3e0000003e000000;
  param_2[5] = 0x3eaaa64c;
  param_2[6] = 0x3d4ccccd;
  param_2[7] = 0x3dcccccd42340000;
  param_2[8] = 0x3f00000040400000;
  param_2[9] = 0x7d03e4ccccd;
  *(undefined2 *)(param_2 + 10) = 0x100;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0x3e99999a3e99999a;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0x3dcccccd3e99999a;
  *(undefined8 *)((longlong)param_2 + 100) = 0x3e4ccccd3d4ccccd;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3d4ccccd;
  return;
}

