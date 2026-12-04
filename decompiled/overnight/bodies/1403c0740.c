/* 1403c0740 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1403c0740(undefined8 param_1,undefined8 param_2,float *param_3)

{
  _DAT_146df5b88 = (_DAT_146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (_DAT_146df5b88 >> 0x20);
  *param_3 = (float)((uint)_DAT_146df5b88 & 0x7fff) * 3.051851e-05;
  return 2;
}

