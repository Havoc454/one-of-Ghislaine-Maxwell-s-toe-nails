/* 145b95d80 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145b95d80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined2 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar3 = vcvtps2ph_f16c(ZEXT816(0),3);
  *param_2 = &UNK_1463e2a80;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined1 *)((longlong)param_2 + 0xc) = 0;
  auVar5 = vcvtps2ph_f16c(SUB6416(ZEXT464(0x3dcccccd),0),3);
  auVar4 = vcvtps2ph_f16c(SUB6416(ZEXT464(0x3f800000),0),3);
  uVar2 = auVar3._0_2_;
  *(undefined2 *)((longlong)param_2 + 0xe) = uVar2;
  *(undefined2 *)(param_2 + 2) = 0;
  auVar3 = vpunpcklwd_avx(auVar3,auVar4);
  auVar3 = vpshufb_avx(auVar3,_UNK_14616ef00);
  *(short *)((longlong)param_2 + 0x12) = auVar4._0_2_;
  *(short *)((longlong)param_2 + 0x14) = auVar5._0_2_;
  *(undefined2 *)((longlong)param_2 + 0x16) = 0;
  *(undefined1 *)(param_2 + 3) = 0;
  *(undefined2 *)((longlong)param_2 + 0x1a) = uVar2;
  auVar6 = vcvtps2ph_f16c(SUB6416(ZEXT464(0x3c23d70a),0),3);
  *(short *)((longlong)param_2 + 0x1c) = auVar6._0_2_;
  *(short *)((longlong)param_2 + 0x1e) = auVar5._0_2_;
  *(undefined1 *)(param_2 + 4) = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f333333),0));
  *(undefined8 *)((longlong)param_2 + 0x24) = uVar1;
  *(undefined1 *)((longlong)param_2 + 0x2c) = 0;
  *(short *)((longlong)param_2 + 0x2e) = auVar4._0_2_;
  *(undefined2 *)(param_2 + 6) = uVar2;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0;
  *(undefined1 (*) [16])(param_2 + 7) = auVar3;
  *(undefined2 *)(param_2 + 9) = uVar2;
  *(undefined2 *)((longlong)param_2 + 0x4a) = uVar2;
  return;
}

