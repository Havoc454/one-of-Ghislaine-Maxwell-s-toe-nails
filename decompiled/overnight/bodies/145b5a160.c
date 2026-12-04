/* 145b5a160 | Ghidra decompilation */

undefined8 * FUN_145b5a160(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_146645950;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  param_2[5] = 0;
  param_2[6] = 0x1f4000003e8;
  param_2[7] = 0x5dc00000113;
  param_2[8] = 0x41f0000041c00000;
  param_2[9] = 0x3e4ccccd3f800000;
  param_2[10] = 0x3e8000003e800000;
  param_2[0xb] = 0x3f3333333e99999a;
  param_2[0xc] = 0x3e8000003e4ccccd;
  param_2[0xd] = 0x3f7ef9db3f7851ec;
  param_2[0xe] = 0x402000003e800000;
  param_2[0xf] = 0x3f4000003faccccd;
  *(undefined4 *)(param_2 + 0x10) = 0x40a00000;
  *(undefined8 *)((longlong)param_2 + 0x84) = 0xbb800000dac;
  *(undefined8 *)((longlong)param_2 + 0x8c) = 0x3000003e8;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0xbb800000003;
  *(undefined4 *)((longlong)param_2 + 0x9c) = 0;
  FUN_145b5a250(param_2 + 0x14);
  param_2[0x1f] = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined1 *)(param_2 + 0x1e) = 1;
  param_2[0x21] = 0;
  *(undefined4 *)(param_2 + 0x22) = 0;
  param_2[0x23] = 0;
  *(undefined4 *)(param_2 + 0x24) = 0;
  param_2[0x26] = 0;
  *(undefined4 *)(param_2 + 0x27) = 0;
  *(undefined1 *)(param_2 + 0x25) = 1;
  return param_2;
}

