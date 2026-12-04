/* 142f38090 | Ghidra decompilation */

undefined8 FUN_142f38090(longlong param_1,longlong param_2,undefined1 (*param_3) [16])

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  
  iVar1 = *(int *)(param_3[9] + 8);
  iVar2 = *(int *)(param_3[1] + 4);
  if ((iVar1 != iVar2) && ((*(byte *)(param_1 + 0xe) & 0x24) == 0)) {
    auVar3 = vsubps_avx(*param_3,*(undefined1 (*) [16])(param_2 + 0x20));
    auVar4._0_4_ = auVar3._0_4_ * auVar3._0_4_;
    auVar4._4_4_ = auVar3._4_4_ * auVar3._4_4_;
    auVar4._8_4_ = auVar3._8_4_ * auVar3._8_4_;
    auVar4._12_4_ = auVar3._12_4_ * auVar3._12_4_;
    auVar4 = vhaddps_avx(auVar4,auVar4);
    auVar3 = vrsqrtss_avx(auVar4,auVar4);
    fVar5 = auVar3._0_4_;
    auVar3 = vcmpss_avx(SUB6416(ZEXT464(0x800000),0),auVar4,2);
    if (*(float *)param_3[1] <
        (float)(auVar3._0_4_ &
               (uint)(((fVar5 * fVar5 * auVar4._0_4_ * -0.5 + 0.5) * fVar5 + fVar5) * auVar4._0_4_))
       ) {
      *(longlong *)(param_3[1] + (longlong)iVar1 * 8 + 8) = param_2;
      *(int *)(param_3[9] + 8) = iVar1 + 1;
    }
  }
  return CONCAT71((int7)(int3)((uint)iVar1 >> 8),iVar1 != iVar2);
}

