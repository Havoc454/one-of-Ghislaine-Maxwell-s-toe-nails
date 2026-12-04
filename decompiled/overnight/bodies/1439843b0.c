/* 1439843b0 | Ghidra decompilation */

undefined8 * FUN_1439843b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0xbf7333333e860a85;
  param_2[1] = 0x4000000040a00000;
  param_2[2] = 0x4000000040800000;
  param_2[3] = 0x400000003e800000;
  param_2[4] = 0x4060000041f00000;
  param_2[5] = 0x3f8333333f933333;
  param_2[6] = 0x414000003f833333;
  param_2[7] = 0x3f8000003fc00000;
  param_2[8] = 0xc1f0000043070000;
  param_2[9] = 0x3fcccccd000001f4;
  *(undefined4 *)(param_2 + 10) = 0;
  *(undefined2 *)((longlong)param_2 + 0x54) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x56) = 1;
  param_2[0xb] = 0x3ecccccd40b00000;
  param_2[0xc] = 0x404000003f000000;
  param_2[0xd] = 0x3dcccccd00000000;
  FUN_141aa8280(param_2 + 0xe);
  param_2[0x16] = 0x3f19999a40a00000;
  *(undefined4 *)(param_2 + 0x17) = 2;
  FUN_1458221d0((longlong)param_2 + 0xbc);
  *(undefined8 *)((longlong)param_2 + 0xe4) = 0x3f0000003e800000;
  FUN_1439843e0((longlong)param_2 + 0xec);
  FUN_1439843e0(param_2 + 0x29);
  *(undefined1 *)((longlong)param_2 + 0x1ac) = 1;
  param_2[0x36] = 0x3f0000003e99999a;
  param_2[0x37] = 0x3e4ccccd00000000;
  param_2[0x38] = 0x3e8000003e19999a;
  param_2[0x39] = 0x3e4ccccd;
  param_2[0x3a] = 0x3e99999a00000000;
  param_2[0x3b] = 0x3e4ccccd3eb33333;
  param_2[0x3c] = 0x3e4ccccd3e4ccccd;
  param_2[0x3d] = 0x3e19999a3e4ccccd;
  param_2[0x3e] = 0x3e4ccccd3e19999a;
  *(undefined4 *)(param_2 + 0x3f) = 0x3e4ccccd;
  *(undefined4 *)(param_2 + 10) = 0x79d83e1f;
  *(undefined8 *)((longlong)param_2 + 0x1a4) = 0xe8f6518e8b9f303;
  return param_2;
}

