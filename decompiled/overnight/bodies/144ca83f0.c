/* 144ca83f0 | Ghidra decompilation */

undefined8 * FUN_144ca83f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145894e40();
  auVar1 = vcvtps2ph_f16c(ZEXT416(0),3);
  *param_2 = &UNK_14671cc68;
  *(short *)(param_2 + 2) = auVar1._0_2_;
  return param_2;
}

