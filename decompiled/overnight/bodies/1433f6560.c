/* 1433f6560 | Ghidra decompilation */

undefined1 (*) [32] FUN_1433f6560(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined8 uVar1;
  undefined1 (*in_RAX) [32];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0x3e800000;
  auVar2._0_8_ = 0x3e8000003e800000;
  auVar2._12_4_ = 0x3e800000;
  auVar3._16_4_ = 0x3e800000;
  auVar3._0_16_ = auVar2;
  auVar3._20_4_ = 0x3e800000;
  auVar3._24_4_ = 0x3e800000;
  auVar3._28_4_ = 0x3e800000;
  *param_2 = auVar3;
  param_2[1] = auVar3;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)param_2[2] = uVar1;
  return param_2;
}

