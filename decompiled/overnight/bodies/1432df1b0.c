/* 1432df1b0 | Ghidra decompilation */

undefined4 * FUN_1432df1b0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  auVar1 = vcvtps2ph_f16c(SUB6416(ZEXT464(0x3f800000),0),3);
  *(short *)(param_2 + 1) = auVar1._0_2_;
  return param_2;
}

