/* 144728290 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144728290(longlong *param_1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined1 (*pauVar11) [16];
  undefined4 uVar12;
  bool bVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auStack_38 [16];
  
  lVar3 = *param_1;
  lVar6 = param_1[1];
  FUN_144dc3790();
  uVar2 = *(uint *)(lVar3 + 0x3524);
  bVar13 = uVar2 != *(uint *)(lVar3 + 0x3520);
  uVar9 = (ulonglong)uVar2;
  uVar5 = (uint)((ulonglong)(lVar6 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) &
          0x1ffff;
  uVar5 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uVar5 * 4) & 0xfffe0000 | uVar5;
  if (uVar2 != 0) {
    lVar6 = *(longlong *)(lVar3 + 0x3530);
    if (bVar13) {
      auVar14._8_4_ = 0x43c80000;
      auVar14._0_8_ = 0x43c8000043c80000;
      auVar14._12_4_ = 0x43c80000;
      pauVar11 = (undefined1 (*) [16])(lVar6 + 0x20);
      uVar7 = 0;
      auVar1 = ZEXT816(0);
      do {
        if (*(uint *)pauVar11[-2] == uVar5) {
          return;
        }
        auVar4 = vcmpps_avx(*pauVar11,auVar1,0);
        uVar12 = vmovmskps_avx(auVar4);
        if ((~(byte)uVar12 & 7) != 0) {
          auVar4 = vsubps_avx(auStack_38,*pauVar11);
          auVar15._0_4_ = auVar4._0_4_ * auVar4._0_4_;
          auVar15._4_4_ = auVar4._4_4_ * auVar4._4_4_;
          auVar15._8_4_ = auVar4._8_4_ * auVar4._8_4_;
          auVar15._12_4_ = auVar4._12_4_ * auVar4._12_4_;
          auVar4 = vblendps_avx(auVar15,auVar1,8);
          auVar4 = vhaddps_avx(auVar4,auVar4);
          auVar4 = vhaddps_avx(auVar4,auVar4);
          auVar4 = vcmpps_avx(auVar4,auVar14,5);
          if ((((SUB161(auVar4 >> 0x1f,0) & 1) != 0 || (SUB161(auVar4 >> 0x3f,0) & 1) != 0) ||
              (SUB161(auVar4 >> 0x5f,0) & 1) != 0) || auVar4[0xf] < '\0') {
            auVar4 = vsubps_avx(auStack_38,pauVar11[-1]);
            auVar16._0_4_ = auVar4._0_4_ * auVar4._0_4_;
            auVar16._4_4_ = auVar4._4_4_ * auVar4._4_4_;
            auVar16._8_4_ = auVar4._8_4_ * auVar4._8_4_;
            auVar16._12_4_ = auVar4._12_4_ * auVar4._12_4_;
            auVar4 = vblendps_avx(auVar16,auVar1,8);
            auVar4 = vhaddps_avx(auVar4,auVar4);
            auVar4 = vhaddps_avx(auVar4,auVar4);
            auVar4 = vcmpps_avx(auVar4,auVar14,5);
            if ((((SUB161(auVar4 >> 0x1f,0) & 1) != 0 || (SUB161(auVar4 >> 0x3f,0) & 1) != 0) ||
                (SUB161(auVar4 >> 0x5f,0) & 1) != 0) || auVar4[0xf] < '\0')
            goto code_r0x00014264a13d;
          }
          auVar1 = *(undefined1 (*) [16])(lVar6 + 0x20 + (uVar7 & 0xffffffff) * 0x30);
          *(uint *)(lVar3 + 0x3524) = uVar2 + 1;
          lVar10 = uVar9 * 0x30;
          goto code_r0x00014264a19a;
        }
code_r0x00014264a13d:
        uVar7 = uVar7 + 1;
        pauVar11 = pauVar11 + 3;
      } while (uVar9 != uVar7);
    }
    else {
      lVar10 = 0;
      do {
        if (*(uint *)(lVar6 + lVar10) == uVar5) {
          return;
        }
        lVar10 = lVar10 + 0x30;
      } while (uVar9 * 0x30 != lVar10);
    }
  }
  if (bVar13) {
    lVar10 = *(longlong *)(lVar3 + 0x3530);
    *(uint *)(lVar3 + 0x3524) = uVar2 + 1;
    if (lVar10 != 0) {
      auVar1 = ZEXT816(0);
      lVar6 = uVar9 * 0x30;
code_r0x00014264a19a:
      puVar8 = (uint *)(lVar10 + lVar6);
      *puVar8 = uVar5;
      *(undefined1 (*) [16])(puVar8 + 4) = auStack_38;
      *(undefined1 (*) [16])(puVar8 + 8) = auVar1;
    }
  }
  return;
}

