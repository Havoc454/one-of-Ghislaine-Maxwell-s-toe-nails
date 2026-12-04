/* 142b24190 | Ghidra decompilation */

undefined8 FUN_142b24190(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  float *pfVar9;
  undefined1 auVar10 [16];
  
  pfVar9 = (float *)param_1[1];
  auVar1 = vsubps_avx(*(undefined1 (*) [16])(param_2 + 2),*(undefined1 (*) [16])*param_1);
  auVar10._0_4_ = auVar1._0_4_ * auVar1._0_4_;
  auVar10._4_4_ = auVar1._4_4_ * auVar1._4_4_;
  auVar10._8_4_ = auVar1._8_4_ * auVar1._8_4_;
  auVar10._12_4_ = auVar1._12_4_ * auVar1._12_4_;
  auVar1 = vhaddps_avx(auVar10,auVar10);
  if (auVar1._0_4_ < *pfVar9) {
    *pfVar9 = auVar1._0_4_;
    *(undefined4 *)param_1[2] = *(undefined4 *)param_1[4];
    uVar2 = *param_2;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    uVar5 = param_2[3];
    uVar6 = *(undefined8 *)((longlong)param_2 + 0x14);
    uVar7 = *(undefined8 *)((longlong)param_2 + 0x1c);
    uVar8 = *(undefined8 *)((longlong)param_2 + 0x24);
    pfVar9 = (float *)param_1[3];
    *(undefined8 *)(pfVar9 + 3) = *(undefined8 *)((longlong)param_2 + 0xc);
    *(undefined8 *)(pfVar9 + 5) = uVar6;
    *(undefined8 *)(pfVar9 + 7) = uVar7;
    *(undefined8 *)(pfVar9 + 9) = uVar8;
    *(undefined8 *)pfVar9 = uVar2;
    *(undefined8 *)(pfVar9 + 2) = uVar3;
    *(undefined8 *)(pfVar9 + 4) = uVar4;
    *(undefined8 *)(pfVar9 + 6) = uVar5;
    pfVar9[0xb] = *(float *)((longlong)param_2 + 0x2c);
    pfVar9[0xc] = *(float *)(param_2 + 6);
  }
  return CONCAT71((int7)((ulonglong)pfVar9 >> 8),1);
}

