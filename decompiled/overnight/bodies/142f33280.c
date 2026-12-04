/* 142f33280 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f33280(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  undefined1 auVar10 [32];
  uint *puVar11;
  undefined4 uVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  longlong lVar16;
  ulonglong uVar17;
  int iVar18;
  ulonglong uVar19;
  uint *puVar20;
  ulonglong uVar21;
  longlong lVar22;
  undefined1 auVar23 [32];
  undefined1 auVar24 [16];
  undefined1 auVar25 [32];
  undefined1 auVar26 [32];
  undefined1 auVar27 [16];
  undefined1 auVar28 [64];
  undefined1 auVar29 [16];
  undefined1 auVar30 [64];
  undefined1 in_ZMM7 [64];
  longlong lStack_c0;
  uint uStack_b4;
  char cStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_78 [16];
  
  lVar3 = *param_1;
  FUN_1417aaab0();
  auStack_78 = in_ZMM7._0_16_;
  FUN_1453e3eb0(0x14ab5d228,&lStack_c0,lVar3 + 0x14);
  if (cStack_b0 == '\x01') {
    *(longlong *)(lStack_c0 + 8 + (ulonglong)uStack_b4 * 0x10) = lVar3;
  }
  if (*(int *)(lVar3 + 0x10) != 0) {
    auVar28 = ZEXT1664(CONCAT88(0x8000000000000000,0x8000000000000000));
    auVar4 = vpcmpeqd_avx(in_ZMM7._0_16_,in_ZMM7._0_16_);
    auVar30 = ZEXT1664(auVar4);
    uStack_a8 = 0x8000000000000000;
    uStack_a0 = 0x8000000000000000;
    uStack_98 = 0x8000000000000000;
    uStack_90 = 0x8000000000000000;
code_r0x000140b86c98:
    puVar11 = puRam000000014ab5d240;
    uVar17 = (ulonglong)uRam000000014ab5d238;
    if (uVar17 != 0) {
      uVar14 = *(uint *)(lVar3 + 0x10);
      uVar21 = (ulonglong)(uVar14 & uRam000000014ab5d238 - 1);
      uVar13 = puRam000000014ab5d240[uVar21 * 4];
      while( true ) {
        if (uVar13 == uVar14) {
          if (uRam000000014ab5d238 == (uint)uVar21) goto code_r0x000140b86fa8;
          goto code_r0x000140b86f92;
        }
        puVar15 = puRam000000014ab5d240 + uVar21 * 4;
        if (uVar13 == 0) break;
        uVar21 = (ulonglong)
                 ((uint)((ulonglong)((longlong)puVar15 + (0x10 - (longlong)puRam000000014ab5d240))
                        >> 4) & uRam000000014ab5d238 - 1);
        uVar13 = puRam000000014ab5d240[uVar21 * 4];
      }
      if (uRam000000014ab5d23c != (uRam000000014ab5d238 * 0x4b) / 100) goto code_r0x000140b87062;
    }
    uVar21 = (ulonglong)(uRam000000014ab5d238 * 2);
    if (uRam000000014ab5d238 * 2 < 0x21) {
      uVar21 = 0x20;
    }
    auVar28 = ZEXT1664(auVar28._0_16_);
    auVar30 = ZEXT1664(auVar30._0_16_);
    puRam000000014ab5d240 = (uint *)AllocateGameMemoryAligned(8,uVar21 << 4);
    auVar10._8_8_ = uStack_a0;
    auVar10._0_8_ = uStack_a8;
    auVar10._16_8_ = uStack_98;
    auVar10._24_8_ = uStack_90;
    auVar7 = vpmovsxbq_avx2(ZEXT416(0x3020100));
    auVar8 = vpmovsxbq_avx2(ZEXT416(0x7060504));
    lVar1 = uVar21 - 1;
    puVar15 = puRam000000014ab5d240 + 0x1c;
    uRam000000014ab5d238 = (uint)uVar21;
    uVar19 = 0;
    auVar24._8_8_ = lVar1;
    auVar24._0_8_ = lVar1;
    auVar25._16_8_ = lVar1;
    auVar25._0_16_ = auVar24;
    auVar25._24_8_ = lVar1;
    auVar27 = auVar28._0_16_;
    auVar4 = auVar24 ^ auVar27;
    do {
      auVar26._8_8_ = uVar19;
      auVar26._0_8_ = uVar19;
      auVar26._16_8_ = uVar19;
      auVar26._24_8_ = uVar19;
      auVar9 = vpor_avx2(auVar7,auVar26);
      auVar5 = vpcmpgtq_avx(auVar9._0_16_ ^ auVar27,auVar4);
      auVar5 = vpackssdw_avx(auVar5,auVar5);
      auVar29 = auVar30._0_16_;
      auVar5 = vpackssdw_avx(auVar5 ^ auVar29,auVar5 ^ auVar29);
      if ((auVar5._0_4_ & 1) != 0) {
        puVar15[-0x1c] = 0;
      }
      auVar5 = vpcmpgtq_avx(auVar9._0_16_ ^ auVar27,auVar4);
      auVar5 = vpackssdw_avx(auVar5,auVar5);
      auVar5 = vpackssdw_avx(auVar5 ^ auVar29,auVar5 ^ auVar29);
      if ((auVar5[2] & 1) != 0) {
        puVar15[-0x18] = 0;
      }
      auVar6 = vpcmpgtq_avx2(auVar10 ^ auVar9,auVar10 ^ auVar25);
      auVar23 = ZEXT1632(auVar4);
      auVar9 = vpackssdw_avx2(auVar6,auVar23);
      auVar5 = auVar9._16_16_ ^ auVar29;
      auVar5 = vpackssdw_avx(auVar5,auVar5);
      if ((auVar5[8] & 1) != 0) {
        puVar15[-0x14] = 0;
      }
      auVar9 = vpackssdw_avx2(auVar6,auVar23);
      auVar5 = auVar9._16_16_ ^ auVar29;
      auVar5 = vpackssdw_avx(auVar5,auVar5);
      if ((auVar5[10] & 1) != 0) {
        puVar15[-0x10] = 0;
      }
      auVar9 = vpor_avx2(auVar8,auVar26);
      auVar5 = vpcmpgtq_avx(auVar9._0_16_ ^ auVar27,auVar24 ^ auVar27);
      auVar5 = vpackssdw_avx(auVar5,auVar5);
      auVar5 = vpackssdw_avx(auVar5 ^ auVar29,auVar5 ^ auVar29);
      if ((auVar5[4] & 1) != 0) {
        puVar15[-0xc] = 0;
      }
      auVar5 = vpcmpgtq_avx(auVar9._0_16_ ^ auVar27,auVar24 ^ auVar27);
      auVar5 = vpackssdw_avx(auVar5,auVar5);
      auVar5 = vpackssdw_avx(auVar5 ^ auVar29,auVar5 ^ auVar29);
      if ((auVar5[6] & 1) != 0) {
        puVar15[-8] = 0;
      }
      auVar26 = vpcmpgtq_avx2(auVar10 ^ auVar9,auVar10 ^ auVar25);
      auVar9 = vpackssdw_avx2(auVar23,auVar26);
      auVar5 = auVar9._16_16_ ^ auVar29;
      auVar5 = vpackssdw_avx(auVar5,auVar5);
      if ((auVar5[0xc] & 1) != 0) {
        puVar15[-4] = 0;
      }
      auVar9 = vpshufhw_avx2(auVar26,0x84);
      auVar5 = auVar9._16_16_ ^ auVar29;
      auVar5 = vpackssdw_avx(auVar5,auVar5);
      if ((auVar5[0xe] & 1) != 0) {
        *puVar15 = 0;
      }
      uVar19 = uVar19 + 8;
      puVar15 = puVar15 + 0x20;
    } while ((uVar21 + 7 & 0xfffffffffffffff8) != uVar19);
    if (uVar17 != 0) {
      puVar15 = puVar11;
      do {
        uVar14 = *puVar15;
        if (uVar14 != 0) {
          uVar21 = (ulonglong)(uRam000000014ab5d238 - 1 & uVar14);
          uVar13 = puRam000000014ab5d240[uVar21 * 4];
          while (uVar13 != 0) {
            uVar21 = (ulonglong)((uint)(uVar21 * 0x10 + 0x10 >> 4) & uRam000000014ab5d238 - 1);
            uVar13 = puRam000000014ab5d240[uVar21 * 4];
          }
          puVar20 = puRam000000014ab5d240 + uVar21 * 4;
          *puVar20 = uVar14;
          *(undefined8 *)(puVar20 + 2) = *(undefined8 *)(puVar15 + 2);
          *puVar15 = 0;
        }
        puVar15 = puVar15 + 4;
      } while (puVar15 != puVar11 + uVar17 * 4);
    }
    if (puVar11 != (uint *)0x0) {
      auVar28 = ZEXT1664(auVar27);
      auVar30 = ZEXT1664(auVar29);
      FreeGameMemory(puVar11);
    }
    goto code_r0x000140b86c98;
  }
  goto code_r0x000140b86fa8;
  while (uVar21 = (ulonglong)(iVar18 + 1), uRam000000014ab5d238 - 1 != iVar18) {
code_r0x000140b86f92:
    iVar18 = (int)uVar21;
    if (puRam000000014ab5d240[uVar21 * 4] != 0) break;
  }
  goto code_r0x000140b86fa8;
code_r0x000140b87062:
  *puVar15 = uVar14;
  uRam000000014ab5d23c = uRam000000014ab5d23c + 1;
  uVar17 = (ulonglong)((longlong)puVar15 - (longlong)puRam000000014ab5d240) >> 4;
  uVar14 = (uint)uVar17;
  if (uRam000000014ab5d238 != (uint)uVar17) {
    do {
      uVar14 = (uint)uVar17;
      if (puRam000000014ab5d240[(uVar17 & 0xffffffff) * 4] != 0) goto code_r0x000140b87098;
      uVar14 = (uint)uVar17 + 1;
      uVar17 = (ulonglong)uVar14;
    } while (uRam000000014ab5d238 != uVar14);
    uVar14 = uRam000000014ab5d238;
  }
code_r0x000140b87098:
  *(longlong *)(puRam000000014ab5d240 + (ulonglong)uVar14 * 4 + 2) = lVar3;
code_r0x000140b86fa8:
  FUN_1407eb5e0(lVar3);
  FUN_145282900(lVar3);
  uVar14 = *(uint *)(lVar3 + 0x24);
  if ((ulonglong)uVar14 != 0) {
    lVar1 = *(longlong *)(lVar3 + 0x28);
    lVar22 = 0;
    do {
      plVar2 = *(longlong **)(lVar1 + lVar22);
      if ((plVar2 != (longlong *)0x0) &&
         (uVar13 = (**(code **)(*plVar2 + 0x20))(plVar2), uVar12 = _DAT_14abbef40, uVar13 < 0xd1)) {
        lVar16 = (ulonglong)uVar13 * 0x128;
        *(undefined4 *)(lVar16 + 0x14ab5d6c8) = _DAT_14abbef40;
        *(undefined4 *)(lVar16 + 0x14ab5d6cc) = uVar12;
        FUN_145428f40(lVar16 + 0x14ab5d5c8,lVar3,plVar2);
      }
      lVar22 = lVar22 + 8;
    } while ((ulonglong)uVar14 * 8 != lVar22);
  }
  return;
}

