/* 1455625b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_1455625b0(void)

{
  undefined1 auVar1 [16];
  char cVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  longlong unaff_GS_OFFSET;
  bool bVar8;
  float fVar9;
  float extraout_XMM0_Da;
  undefined1 auVar10 [16];
  float fVar11;
  uint uVar12;
  undefined1 auVar13 [16];
  uint in_stack_00000028;
  longlong *in_stack_00000038;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined1 auStack_78 [56];
  
  if ((char)in_stack_00000038[0x27] == '\0') {
    if ((1 << (in_stack_00000028 & 0x1f) & (uint)*(byte *)((longlong)in_stack_00000038 + 299) & 0xf)
        == 0) {
      return false;
    }
    lVar4 = (**(code **)(*in_stack_00000038 + 0x130))();
    uVar5 = (ulonglong)*(int *)(lVar4 + 0x1c);
    if ((longlong)uVar5 < 1) {
      bVar8 = false;
    }
    else {
      auVar13._8_8_ = 0;
      auVar13._0_8_ = in_stack_00000038[0x158];
      bVar8 = true;
      lVar7 = 0x4a;
      uVar6 = 0;
      fVar11 = 0.0;
      auStack_78._0_32_ = vcvtph2ps_f16c(auVar13);
      do {
        if (((uint)*(byte *)(*(longlong *)(lVar4 + 0x48) + lVar7) & 1 << (in_stack_00000028 & 0x1f)
            & 0xf) != 0 && (int)in_stack_00000028 < 3) {
          uStack_88 = auStack_78._0_8_;
          uStack_80 = auStack_78._8_8_;
          fVar9 = (float)FUN_1452d5db0(in_stack_00000038,uVar6 & 0xffffffff,in_stack_00000028,
                                       &uStack_88);
          if (fVar9 != fVar11) {
            return bVar8;
          }
          if (NAN(fVar9) || NAN(fVar11)) {
            return bVar8;
          }
        }
        uVar6 = uVar6 + 1;
        bVar8 = uVar6 < uVar5;
        lVar7 = lVar7 + 0x60;
      } while (uVar5 != uVar6);
    }
    return bVar8;
  }
  if ((1 << (in_stack_00000028 & 0x1f) & (uint)*(byte *)((longlong)in_stack_00000038 + 299) & 0xf)
      == 0) {
    cVar2 = FUN_145099f10(in_stack_00000038);
    if (cVar2 == '\0') {
      return false;
    }
  }
  if (*(code **)(*in_stack_00000038 + 0xc0) == FUN_1455bf1c0) {
    auVar13 = vpunpckhwd_avx(*(undefined1 (*) [16])(in_stack_00000038 + 0xe),
                             *(undefined1 (*) [16])(in_stack_00000038 + 0xe));
    auVar13 = vpsrad_avx(auVar13,0x10);
    auVar13 = vcvtdq2ps_avx(auVar13);
    vshufpd_avx(auVar13,auVar13,3);
  }
  else {
    auStack_78._24_8_ = &UNK_14509a011;
    (**(code **)(*in_stack_00000038 + 0xc0))(in_stack_00000038,auStack_78 + 0x40);
  }
  if ((char)in_stack_00000038[0x27] == '\x16') {
    auStack_78._24_8_ = &UNK_14509a024;
    lVar4 = FUN_144e40400((int)in_stack_00000038[0x28]);
    if (lVar4 == 0) {
      return false;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      auStack_78._24_8_ = &UNK_14509a128;
      FUN_1455db994();
    }
    lVar7 = (ulonglong)
            *(byte *)((lRam000000014a943ab0 + 1) -
                     (ulonglong)
                     ((*(uint *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12d8) & 6) == 0)) *
            0x1e0;
    auVar13 = *(undefined1 (*) [16])(lVar4 + 0xcb0 + lVar7);
    auVar10 = *(undefined1 (*) [16])(lVar4 + 0xcc0 + lVar7);
    auVar1 = vcmpps_avx(auVar13,auVar10,2);
    uVar3 = vmovmskps_avx(auVar1);
    if ((~(byte)uVar3 & 7) != 0) {
      return true;
    }
    auVar13 = vsubps_avx(auVar10,auVar13);
    auVar10._0_4_ = auVar13._0_4_ * auVar13._0_4_;
    auVar10._4_4_ = auVar13._4_4_ * auVar13._4_4_;
    auVar10._8_4_ = auVar13._8_4_ * auVar13._8_4_;
    auVar10._12_4_ = auVar13._12_4_ * auVar13._12_4_;
    auVar13 = vblendps_avx(auVar10,ZEXT816(0),8);
    auVar13 = vhaddps_avx(auVar13,auVar13);
    auVar10 = vhaddps_avx(auVar13,auVar13);
    auVar13 = vrsqrtss_avx(auVar10,auVar10);
    fVar11 = auVar13._0_4_;
    auVar13 = vcmpss_avx(SUB6416(ZEXT464(0x800000),0),auVar10,2);
    uVar12 = auVar13._0_4_ &
             (uint)(auVar10._0_4_ * 0.5 *
                   ((fVar11 * fVar11 * auVar10._0_4_ * -0.5 + 0.5) * fVar11 + fVar11));
  }
  else {
    uVar12 = *(uint *)(in_stack_00000038 + 0x1e);
  }
  auStack_78._24_8_ = &UNK_145099ff5;
  FUN_144ea5840(auStack_78 + 0x50,uVar12,*(byte *)((longlong)in_stack_00000038 + 0x11a) & 1);
  return fRam00000001468b6ce4 < extraout_XMM0_Da;
}

