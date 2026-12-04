/* 14323c840 | Ghidra decompilation */

ulonglong thunk_FUN_14323c850(void)

{
  uint uVar1;
  longlong lVar2;
  bool bVar3;
  undefined1 auVar4 [32];
  longlong lVar5;
  undefined8 unaff_RSI;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int iVar11;
  uint uVar12;
  undefined1 auVar13 [32];
  undefined1 auVar14 [32];
  undefined1 auVar15 [64];
  undefined1 auVar16 [32];
  undefined1 in_ZMM5 [64];
  undefined1 auVar17 [64];
  
  AcquireRecursiveGameLock(0x148018178);
  uVar7 = (uint)uRam0000000148018168;
  if (uVar7 == 0) {
    uVar6 = CONCAT71((int7)((ulonglong)unaff_RSI >> 8),2);
  }
  else {
    auVar16._8_8_ = 0x8000000000000000;
    auVar16._0_8_ = 0x8000000000000000;
    auVar16._16_8_ = 0x8000000000000000;
    auVar16._24_8_ = 0x8000000000000000;
    auVar13 = vpmovsxbq_avx2(ZEXT416(0x3020100));
    auVar15 = ZEXT3264(auVar13);
    auVar13 = vpcmpeqd_avx2(in_ZMM5._0_32_,in_ZMM5._0_32_);
    auVar17 = ZEXT3264(auVar13);
    iVar11 = 0;
    lVar5 = lRam0000000148018160;
    uVar6 = (ulonglong)(uVar7 - 1);
    uVar12 = uVar7;
    do {
      lVar2 = *(longlong *)(lVar5 + uVar6 * 8);
      uVar12 = uVar12 & 0xffff;
      if (lVar2 == 0) {
code_r0x00014323c8ec:
        uVar1 = uRam0000000148018168 - 1;
        if ((int)((uint)uVar6 & 0xffff) < (int)uVar1) {
          uVar8 = uVar7 - iVar11 & 0xffff;
          uVar10 = (ulonglong)(uVar1 - uVar8);
          if (uVar1 < uVar8) {
            uVar10 = 0;
          }
          uVar8 = uVar12;
          if (uVar1 < uVar12) {
            uVar8 = uVar1;
          }
          lVar2 = lVar5 + 8 + (ulonglong)(((uint)uVar6 & 0xffff) << 3);
          uVar9 = 0;
          auVar13._8_8_ = uVar10;
          auVar13._0_8_ = uVar10;
          auVar13._16_8_ = uVar10;
          auVar13._24_8_ = uVar10;
          auVar13 = vpor_avx2(auVar13,auVar16);
          do {
            auVar14._8_8_ = uVar9;
            auVar14._0_8_ = uVar9;
            auVar14._16_8_ = uVar9;
            auVar14._24_8_ = uVar9;
            auVar14 = vpor_avx2(auVar14,auVar15._0_32_);
            auVar14 = vpcmpgtq_avx2(auVar14 ^ auVar16,auVar13);
            auVar14 = auVar14 ^ auVar17._0_32_;
            auVar4 = vpmaskmovq_avx2(auVar14,*(undefined1 (*) [32])(lVar2 + uVar9 * 8));
            auVar14 = vpmaskmovq_avx2(auVar14,auVar4);
            *(undefined1 (*) [32])(lVar2 + -8 + uVar9 * 8) = auVar14;
            uVar9 = uVar9 + 4;
          } while (((ulonglong)(~uVar8 + (uint)uRam0000000148018168) + 4 & 0xfffffffffffffffc) !=
                   uVar9);
        }
        uRam0000000148018168 = (ushort)uVar1;
      }
      else {
        auVar17 = ZEXT1664(auVar17._0_16_);
        FUN_14323c5f0(lVar2);
        auVar13 = vpmovsxbq_avx2(ZEXT416(0x3020100));
        auVar15 = ZEXT3264(auVar13);
        auVar13 = vpcmpeqd_avx2(auVar17._0_32_,auVar17._0_32_);
        auVar17 = ZEXT3264(auVar13);
        lVar5 = lRam0000000148018160;
        if (*(char *)(lVar2 + 0x10) != '\x01') goto code_r0x00014323c8ec;
      }
      iVar11 = iVar11 + 1;
      uVar12 = uVar12 - 1;
      bVar3 = 0 < (longlong)uVar6;
      uVar6 = uVar6 - 1;
    } while (bVar3);
    uVar6 = (ulonglong)(byte)((uRam0000000148018168 == 0) + 1);
  }
  FUN_144d9dab0(0x148018178);
  return uVar6 & 0xffffffff;
}

