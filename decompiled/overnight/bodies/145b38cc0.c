/* 145b38cc0 | Ghidra decompilation */

undefined8 * FUN_145b38cc0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_146640570;
  param_2[6] = 0x42960000420c0000;
  param_2[7] = 0x461c400044160000;
  param_2[8] = 0x43660000461c4000;
  param_2[9] = 0x41200000431d999a;
  param_2[10] = 0x42b3000041a00000;
  param_2[0xc] = 0x3f8000003dcccccd;
  param_2[0xd] = 0x3dcccccd41000000;
  param_2[0xe] = 0x3f8000003e99999a;
  param_2[0xf] = 0x3e99999a3f800000;
  param_2[0x10] = 0;
  param_2[0x11] = 0x3f333333;
  param_2[0x12] = 0x3fe000003e800000;
  param_2[0x13] = 0xbdcccccd00000000;
  *(undefined4 *)(param_2 + 0x14) = 0x40266666;
  return param_2;
}

