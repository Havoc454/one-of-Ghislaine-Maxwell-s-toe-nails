/* 1430c5b50 | Ghidra decompilation */

void FUN_1430c5b50(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return;
  }
  auVar2._8_4_ = 0xff7fffff;
  auVar2._0_8_ = 0xff7fffffff7fffff;
  auVar2._12_4_ = 0xff7fffff;
  auVar3._16_4_ = 0xff7fffff;
  auVar3._0_16_ = auVar2;
  auVar3._20_4_ = 0xff7fffff;
  auVar3._24_4_ = 0xff7fffff;
  auVar3._28_4_ = 0xff7fffff;
  *param_2 = auVar3;
  *(undefined1 (*) [16])param_2[1] = auVar2;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2[1] + 0x10) = uVar1;
  return;
}

