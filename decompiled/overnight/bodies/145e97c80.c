/* 145e97c80 | Ghidra decompilation */

void FUN_145e97c80(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_146719da0;
  param_2[4] = 0x438000003f000000;
  param_2[5] = 0x3f0000003f000000;
  *(undefined4 *)(param_2 + 6) = 0x3fb33333;
  param_2[7] = &UNK_14671a010;
  *(undefined4 *)((longlong)param_2 + 0x47) = 0;
  param_2[8] = 0;
  param_2[10] = 0x42480000420c0000;
  param_2[0xb] = 0x420c0000420c0000;
  *(undefined4 *)(param_2 + 0xc) = 0x420c0000;
  *(undefined2 *)((longlong)param_2 + 100) = 0;
  *(undefined4 *)(param_2 + 0xd) = 0xffffffff;
  return;
}

