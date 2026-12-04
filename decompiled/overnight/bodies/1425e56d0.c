/* 1425e56d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_1425e56d0(uint *param_1,uint *param_2)

{
  longlong unaff_GS_OFFSET;
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [64];
  undefined1 auVar5 [16];
  undefined1 auVar6 [64];
  
  auVar5 = *(undefined1 (*) [16])
            (*(longlong *)(lRam000000014980fa68 + (ulonglong)*param_1 * 8) + 0x20);
  auVar6 = ZEXT1664(auVar5);
  auVar3 = *(undefined1 (*) [16])
            (*(longlong *)(lRam000000014980fa68 + (ulonglong)*param_2 * 8) + 0x20);
  auVar4 = ZEXT1664(auVar3);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    auVar3 = auVar4._0_16_;
    auVar5 = auVar6._0_16_;
  }
  auVar1 = *(undefined1 (*) [16])
            (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12b8) + 0xf0);
  auVar5 = vsubps_avx(auVar1,auVar5);
  auVar3 = vsubps_avx(auVar1,auVar3);
  auVar2._0_4_ = auVar5._0_4_ * auVar5._0_4_;
  auVar2._4_4_ = auVar5._4_4_ * auVar5._4_4_;
  auVar2._8_4_ = auVar5._8_4_ * auVar5._8_4_;
  auVar2._12_4_ = auVar5._12_4_ * auVar5._12_4_;
  auVar1._0_4_ = auVar3._0_4_ * auVar3._0_4_;
  auVar1._4_4_ = auVar3._4_4_ * auVar3._4_4_;
  auVar1._8_4_ = auVar3._8_4_ * auVar3._8_4_;
  auVar1._12_4_ = auVar3._12_4_ * auVar3._12_4_;
  auVar5 = vblendps_avx(auVar2,ZEXT816(0),8);
  auVar3 = vblendps_avx(auVar1,ZEXT816(0),8);
  auVar5 = vhaddps_avx(auVar5,auVar5);
  auVar3 = vhaddps_avx(auVar3,auVar3);
  auVar5 = vhaddps_avx(auVar5,auVar5);
  auVar3 = vhaddps_avx(auVar3,auVar3);
  auVar5 = vcmpps_avx(auVar3,auVar5,1);
  return (uint)((((SUB161(auVar5 >> 0x1f,0) & 1) == 0 && (SUB161(auVar5 >> 0x3f,0) & 1) == 0) &&
                (SUB161(auVar5 >> 0x5f,0) & 1) == 0) && -1 < auVar5[0xf]) * 2 + -1;
}

