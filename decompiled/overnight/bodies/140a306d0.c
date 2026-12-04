/* 140a306d0 | Ghidra decompilation */

undefined8 * thunk_FUN_140a306e0(longlong param_1,longlong *param_2)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined1 auVar7 [16];
  uint *puVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  uint uVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  uint uVar17;
  uint uVar18;
  undefined8 uVar19;
  int iVar20;
  int *piVar21;
  uint *puVar22;
  int iVar23;
  longlong lVar24;
  undefined4 uVar25;
  int iVar26;
  int iVar27;
  undefined1 auVar28 [16];
  undefined1 in_ZMM6 [64];
  undefined1 auVar29 [64];
  undefined1 in_ZMM7 [64];
  byte bStack_f5;
  uint uStack_f4;
  longlong lStack_f0;
  uint uStack_e8;
  uint uStack_e4;
  undefined8 *puStack_e0;
  undefined1 auStack_d8 [16];
  undefined8 uStack_c8;
  code *pcStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  code *pcStack_80;
  longlong *plStack_78;
  code *pcStack_70;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  
  auStack_58 = in_ZMM7._0_16_;
  auStack_68 = in_ZMM6._0_16_;
  lVar4 = *param_2;
  puVar15 = (undefined8 *)FUN_140a30f90(*(undefined8 *)(lVar4 + 0xa0));
  if (puVar15 != (undefined8 *)0x0) {
    InitObject_VTable_14668bc00_140a31150(puVar15,lVar4);
    *puVar15 = &UNK_146678840;
    puVar15[0x1c] = 0;
    *(undefined2 *)(puVar15 + 0x1d) = 0;
  }
  FUN_144ff2000(puVar15,param_2[1]);
  lVar4 = param_2[1];
  lVar24 = param_2[0x11];
  puVar15[0x1c] = lVar4;
  uVar19 = puVar15[8];
  bStack_f5 = 0;
  if (*(int *)(param_1 + 8) != 0) goto code_r0x000140a309c3;
  puStack_e0 = (undefined8 *)0x0;
  uVar17 = *(uint *)(param_1 + 0xc) & 3;
  lStack_f0 = lVar24;
  if (uVar17 == 2) {
    piVar21 = (int *)(param_1 + 0x20);
    FUN_140a30fc0(lVar24,*(undefined4 *)(param_1 + 0x1c),&puStack_e0);
    puVar16 = puStack_e0;
    pcStack_70 = FUN_1448b5c80;
    FUN_144dd57c0(auStack_98,puVar15,0,&pcStack_70,8);
    pcStack_80 = FUN_1403b4dc0;
    pcStack_c0 = FUN_1403b4dc0;
    uStack_c8 = uStack_88;
    auStack_d8 = auStack_98;
    lVar4 = puVar15[7];
    uStack_b8 = *(undefined8 *)(lVar4 + 0x50);
    uStack_b0 = *(undefined8 *)(lVar4 + 0x58);
    uStack_a8 = *(undefined8 *)(lVar4 + 0x60);
    uStack_a0 = *(undefined8 *)(lVar4 + 0x68);
    in_ZMM7 = ZEXT1664(in_ZMM7._0_16_);
    FUN_140878bb0(uVar19,puVar16);
    FUN_140a30ff0(puVar15);
    FUN_140a310b0(puVar15,puVar16);
  }
  else if (uVar17 == 1) {
    iVar20 = *(int *)(param_1 + 0x1c);
    if (iVar20 == 3) {
      piVar21 = (int *)(param_1 + 0x24);
      iVar20 = 3;
      uVar25 = 0;
    }
    else {
      uVar25 = *(undefined4 *)(param_1 + 0x24);
      piVar21 = (int *)(param_1 + 0x28);
    }
    puVar16 = (undefined8 *)
              (*pcRam0000000149e46088)
                        (0x149e46070,iVar20,*(undefined4 *)(param_1 + 0x20),uVar25,lVar4);
    uVar5 = puVar15[8];
    pcStack_70 = FUN_1448b5c80;
    puStack_e0 = puVar16;
    FUN_144dd57c0(auStack_98,puVar15,0,&pcStack_70,8);
    pcStack_80 = FUN_1403b4dc0;
    pcStack_c0 = FUN_1403b4dc0;
    uStack_c8 = uStack_88;
    auStack_d8 = auStack_98;
    lVar4 = puVar15[7];
    uStack_b8 = *(undefined8 *)(lVar4 + 0x50);
    uStack_b0 = *(undefined8 *)(lVar4 + 0x58);
    uStack_a8 = *(undefined8 *)(lVar4 + 0x60);
    uStack_a0 = *(undefined8 *)(lVar4 + 0x68);
    in_ZMM7 = ZEXT1664(in_ZMM7._0_16_);
    FUN_140878bb0(uVar5,puVar16);
    FUN_140a30ff0(puVar15);
    FUN_140a310b0(puVar15,puVar16);
    lVar24 = lStack_f0;
    if (puVar16 == (undefined8 *)0x0) {
    }
    else {
      puVar6 = (undefined8 *)puVar16[3];
      LOCK();
      piVar1 = (int *)(puVar16 + 2);
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (*piVar1 == 0) {
        (**(code **)*puVar16)(puVar16,1);
      }
      if (puVar6 != (undefined8 *)0x0) {
        LOCK();
        piVar1 = (int *)(puVar6 + 2);
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        if (*piVar1 == 0) {
          (**(code **)*puVar6)(puVar6,1);
        }
      }
    }
  }
  else {
    piVar21 = (int *)(param_1 + 0x1c);
  }
  uVar17 = *(uint *)(param_1 + 0xc) >> 2 & 3;
  if (uVar17 == 2) {
    auVar7._12_4_ = 0;
    auVar7._0_12_ = auStack_d8._4_12_;
    auStack_d8 = auVar7 << 0x20;
    FUN_145146ab0(lVar24,*piVar21,auStack_d8);
    iVar20 = auStack_d8._0_4_;
code_r0x000140a3087b:
    piVar21 = piVar21 + 1;
    FUN_1402a3840(uVar19,iVar20,1,0);
  }
  else if (uVar17 == 1) {
    iVar20 = *piVar21;
    goto code_r0x000140a3087b;
  }
  uVar17 = *(uint *)(param_1 + 0xc) >> 4 & 3;
  if (uVar17 == 2) {
    auStack_d8._0_4_ = 0x3f800000;
    FUN_145146ab0(lVar24,*piVar21,auStack_d8);
    iVar20 = auStack_d8._0_4_;
code_r0x000140a308c1:
    piVar21 = piVar21 + 1;
    FUN_14516e4e0(uVar19,iVar20);
  }
  else if (uVar17 == 1) {
    iVar20 = *piVar21;
    goto code_r0x000140a308c1;
  }
  uVar17 = *(uint *)(param_1 + 0xc) >> 6 & 3;
  plStack_78 = param_2;
  if (uVar17 == 1) {
    iVar20 = *piVar21;
code_r0x000140a308ed:
    piVar21 = piVar21 + 1;
    FUN_140a30f80(uVar19,iVar20);
  }
  else if (uVar17 == 2) {
    auVar10._12_4_ = 0;
    auVar10._0_12_ = auStack_d8._4_12_;
    auStack_d8 = auVar10 << 0x20;
    FUN_145146ab0(lVar24,*piVar21,auStack_d8);
    iVar20 = auStack_d8._0_4_;
    goto code_r0x000140a308ed;
  }
  uVar17 = *(uint *)(param_1 + 0xc);
  uVar13 = uVar17 >> 8 & 3;
  if (uVar13 == 1) {
    bStack_f5 = *piVar21 != 0;
    piVar21 = piVar21 + 1;
  }
  else if (uVar13 == 2) {
    iVar20 = *piVar21;
    piVar21 = piVar21 + 1;
    FUN_144e295e0(lVar24,iVar20,&bStack_f5);
  }
  uVar13 = uVar17 >> 10 & 3;
  if (uVar13 == 2) {
    iVar20 = *piVar21;
    piVar21 = piVar21 + 1;
    FUN_144e29610(lVar24,iVar20,auStack_d8);
  }
  else if (uVar13 == 1) {
    piVar21 = piVar21 + 1;
  }
  uVar17 = uVar17 >> 0xc & 3;
  if (uVar17 == 1) {
    iVar20 = *piVar21;
    piVar21 = piVar21 + 1;
    *(bool *)(puVar15 + 0x1b) = iVar20 != 0;
  }
  else if (uVar17 == 2) {
    iVar20 = *piVar21;
    piVar21 = piVar21 + 1;
    auVar12[0xf] = 0;
    auVar12._0_15_ = auStack_d8._1_15_;
    auStack_d8 = auVar12 << 8;
    FUN_144e295e0(lStack_f0,iVar20,auStack_d8);
    *(undefined1 *)(puVar15 + 0x1b) = auStack_d8[0];
  }
  iVar20 = *piVar21;
  if (iVar20 == 0) {
    piVar21 = piVar21 + 1;
  }
  else {
    uVar17 = piVar21[1];
    piVar21 = piVar21 + 2;
    uVar13 = 0;
    iVar26 = iVar20;
    do {
      iVar27 = *piVar21;
      uVar18 = (3 << (uVar13 & 0x1f) & uVar17) >> (uVar13 & 0x1f);
      if (uVar18 == 2) {
        auVar9._12_4_ = 0;
        auVar9._0_12_ = auStack_d8._4_12_;
        auStack_d8 = auVar9 << 0x20;
        FUN_145146ab0(lStack_f0,piVar21[1],auStack_d8);
        iVar23 = auStack_d8._0_4_;
code_r0x000140a30a8a:
        piVar21 = piVar21 + 2;
        FUN_145403d10(puVar15[8],iVar27,iVar23);
      }
      else {
        if (uVar18 == 1) {
          iVar23 = piVar21[1];
          goto code_r0x000140a30a8a;
        }
        piVar21 = piVar21 + 1;
      }
      uVar13 = uVar13 + 2;
      iVar26 = iVar26 + -1;
    } while (iVar26 != 0);
  }
  iVar26 = *piVar21;
  if (iVar26 == 0) {
    piVar21 = piVar21 + 1;
  }
  else {
    uVar17 = piVar21[1];
    piVar21 = piVar21 + 2;
    uVar13 = 0;
    auVar29 = ZEXT864(0);
    iVar27 = iVar26;
    do {
      iVar23 = *piVar21;
      uVar18 = (3 << (uVar13 & 0x1f) & uVar17) >> (uVar13 & 0x1f);
      if (uVar18 == 2) {
        piVar1 = piVar21 + 1;
        piVar21 = piVar21 + 2;
        auStack_98 = auVar29._0_16_;
        FUN_1402023f0(lStack_f0,*piVar1,auStack_98);
        uVar19 = puVar15[8];
        auStack_d8 = auStack_98;
code_r0x000140a30ceb:
        FUN_140e614e0(uVar19,iVar23,auStack_d8);
      }
      else {
        if (uVar18 == 1) {
          puVar22 = (uint *)(piVar21 + 1);
          auVar28._8_8_ = 0;
          auVar28._0_8_ = *(ulonglong *)(piVar21 + 2);
          uVar19 = puVar15[8];
          piVar21 = piVar21 + 4;
          auVar7 = vblendps_avx(in_ZMM7._0_16_,ZEXT416(*puVar22),3);
          auVar7 = vshufps_avx(auVar7,auVar28,0x4c);
          auStack_d8 = vshufps_avx(auVar7,auVar7,0x78);
          in_ZMM7 = ZEXT1664(auStack_d8);
          goto code_r0x000140a30ceb;
        }
        piVar21 = piVar21 + 1;
      }
      uVar13 = uVar13 + 2;
      iVar27 = iVar27 + -1;
    } while (iVar27 != 0);
  }
  iVar27 = *piVar21;
  if (iVar27 == 0) {
    piVar21 = piVar21 + 1;
  }
  else {
    uStack_f4 = piVar21[1];
    piVar21 = piVar21 + 2;
    uVar17 = 0;
    auVar29 = ZEXT864(0);
    iVar23 = iVar27;
    do {
      iVar3 = *piVar21;
      uVar13 = (3 << (uVar17 & 0x1f) & uStack_f4) >> (uVar17 & 0x1f);
      if (uVar13 == 2) {
        piVar1 = piVar21 + 1;
        piVar21 = piVar21 + 2;
        auStack_98 = auVar29._0_16_;
        FUN_145147b30(lStack_f0,*piVar1,auStack_98);
        uVar19 = puVar15[8];
        auStack_d8 = auStack_98;
code_r0x000140a30b5c:
        FUN_140e61580(uVar19,iVar3,auStack_d8);
      }
      else {
        if (uVar13 == 1) {
          auStack_d8 = *(undefined1 (*) [16])(piVar21 + 1);
          uVar19 = puVar15[8];
          piVar21 = piVar21 + 5;
          goto code_r0x000140a30b5c;
        }
        piVar21 = piVar21 + 1;
      }
      uVar17 = uVar17 + 2;
      iVar23 = iVar23 + -1;
    } while (iVar23 != 0);
  }
  iVar23 = *piVar21;
  if (iVar23 == 0) {
    puVar22 = (uint *)(piVar21 + 1);
  }
  else {
    uVar17 = piVar21[1];
    puVar22 = (uint *)(piVar21 + 2);
    uVar13 = 0;
    uStack_e8 = iVar23;
    do {
      uStack_f4 = *puVar22;
      uVar18 = (3 << (uVar13 & 0x1f) & uVar17) >> (uVar13 & 0x1f);
      if (uVar18 == 2) {
        puVar2 = puVar22 + 1;
        puVar22 = puVar22 + 2;
        auStack_98 = ZEXT816(0x3f80000000000000) << 0x40;
        FUN_140202420(lStack_f0,*puVar2,auStack_98);
        auStack_d8._0_8_ = auStack_98._0_8_;
        auStack_d8._8_8_ = auStack_98._8_8_;
code_r0x000140a30e5b:
        FUN_144817570(puVar15[8],uStack_f4,auStack_d8);
      }
      else {
        if (uVar18 == 1) {
          puVar2 = puVar22 + 1;
          puVar8 = puVar22 + 3;
          puVar22 = puVar22 + 5;
          auStack_d8._0_8_ = *(undefined8 *)puVar2;
          auStack_d8._8_8_ = *(undefined8 *)puVar8;
          goto code_r0x000140a30e5b;
        }
        puVar22 = puVar22 + 1;
      }
      uVar13 = uVar13 + 2;
      uStack_e8 = uStack_e8 + -1;
    } while (uStack_e8 != 0);
    uStack_e8 = 0;
  }
  uVar17 = *puVar22;
  if (uVar17 != 0) {
    uStack_f4 = puVar22[1];
    puVar22 = puVar22 + 2;
    uVar18 = 0;
    uVar13 = uVar17;
    do {
      uStack_e4 = *puVar22;
      uVar14 = (3 << (uVar18 & 0x1f) & uStack_f4) >> (uVar18 & 0x1f);
      uStack_e8 = uVar18;
      if (uVar14 == 2) {
        auVar11._12_4_ = 0;
        auVar11._0_12_ = auStack_d8._4_12_;
        auStack_d8 = auVar11 << 0x20;
        FUN_144e29610(lStack_f0,puVar22[1],auStack_d8);
        uVar19 = puVar15[8];
        uVar18 = auStack_d8._0_4_;
code_r0x000140a30d81:
        puVar22 = puVar22 + 2;
        FUN_140e61470(uVar19,uStack_e4,uVar18);
      }
      else {
        if (uVar14 == 1) {
          uVar18 = puVar22[1];
          uVar19 = puVar15[8];
          goto code_r0x000140a30d81;
        }
        puVar22 = puVar22 + 1;
      }
      uVar18 = uStack_e8 + 2;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  FUN_140a30fa0(puVar15,(((iVar26 == 0 && iVar20 == 0) && iVar27 == 0) && iVar23 == 0) &&
                        uVar17 == 0);
  param_2 = plStack_78;
  if ((bStack_f5 & 1) != 0) {
    return puVar15;
  }
code_r0x000140a309c3:
  puVar16 = (undefined8 *)FUN_1401379f0(0x48);
  FUN_144ff3770(puVar16);
  *puVar16 = &UNK_146677d50;
  *(undefined1 *)(puVar16 + 5) = 0;
  puVar16[4] = param_2[1];
  FUN_144ea3190(puVar16,puVar15);
  return puVar15;
}

