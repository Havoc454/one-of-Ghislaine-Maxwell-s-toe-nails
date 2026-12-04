/* 1434150f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_1434150f0(undefined8 param_1,longlong param_2,float *param_3)

{
  float fVar1;
  
  if (((*(byte *)(param_2 + 0x395) & 8) == 0) && ((*(byte *)(param_2 + 0x396) & 4) == 0)) {
    _DAT_146df5b88 = (_DAT_146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (_DAT_146df5b88 >> 0x20);
    fVar1 = (float)((uint)_DAT_146df5b88 & 0x7fff);
    if (*(longlong *)(*(longlong *)(param_2 + 0x128) + 0x40) == 0) {
      fVar1 = fVar1 * 3.051851e-05;
    }
    else {
      fVar1 = fVar1 * 2.2888882e-05 + 0.25;
    }
    *param_3 = fVar1;
  }
  return 2;
}

