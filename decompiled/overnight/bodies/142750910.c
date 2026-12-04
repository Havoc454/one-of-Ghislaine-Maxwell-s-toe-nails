/* 142750910 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142750910(uint *param_1)

{
  short *psVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [32];
  char cVar10;
  bool bVar11;
  byte bVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong *plVar15;
  ulonglong uVar16;
  longlong *unaff_RBX;
  longlong *unaff_RBP;
  longlong unaff_GS_OFFSET;
  undefined1 auVar17 [32];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined *puStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uVar3 = *param_1;
  uVar16 = (ulonglong)uVar3 & 0x1ffff;
  if ((((uVar16 == 0x1ffff) ||
       (plVar13 = *(longlong **)((ulonglong)(uVar3 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
       plVar13 == (longlong *)0x0)) ||
      (uVar4 = *(uint *)(plVar13[5] + uVar16 * 4), (uVar4 >> 0x11 & 0x3ff) != uVar3 >> 0x16)) ||
     (((uVar4 & *(uint *)(plVar13 + 6)) != *(uint *)(plVar13 + 6) || (*plVar13 == 0)))) {
    return;
  }
  plVar15 = (longlong *)(*plVar13 + (ulonglong)(uint)((int)uVar16 * (int)plVar13[1]));
  uVar3 = param_1[1];
  plVar13 = (longlong *)FUN_144e258f0();
  if ((plVar13 == (longlong *)0x0) || (plVar13[0x2e] != 0)) {
    if (*(byte *)(plVar15 + 6) - 2 < 2) {
      return;
    }
    if ((*(byte *)(plVar15 + 6) == 4) && (*(char *)((longlong)plVar15 + 0x101) < '\0')) {
      return;
    }
    lVar14 = (**(code **)(*plVar15 + 0x290))(plVar15);
    if (lVar14 == 0) {
      return;
    }
    uVar16 = AllocateGameMemory16(0x1e0);
    FUN_140328550(uVar16);
    FUN_1400b8ca0(uVar16,lVar14,0);
    FUN_141678b30(uVar16,plVar15,1);
    FUN_140151da0(plVar15,uVar16);
    *(longlong **)(uVar16 + 8) = plVar15 + 8;
    (**(code **)(*plVar15 + 0xb8))(plVar15,uVar16,plVar13);
    LOCK();
    psVar1 = (short *)(uVar16 + 0x1dc);
    *psVar1 = *psVar1 + -1;
    UNLOCK();
    if (*psVar1 != 0) {
      return;
    }
    uStack_30 = &UNK_140993d2d;
    FUN_140993d40();
    if (uVar16 != 0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        puStack_50 = &UNK_140003ae4;
        FUN_1455db994();
      }
      plVar15 = plRam000000014aad45b0;
      lVar14 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      plVar13 = *(longlong **)(lVar14 + 0x13a8);
      if (plVar13 == (longlong *)0x0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          puStack_50 = &UNK_140003b50;
          FUN_1455db994();
        }
        *(longlong **)(lVar14 + 0x13a8) = plVar15;
        plVar13 = plVar15;
      }
      puStack_50 = &UNK_140003b0b;
      cVar10 = (**(code **)(*plVar13 + 200))(plVar13,uVar16);
      if (cVar10 != '\0') {
        if (uVar16 == 0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar13 + 0x10))();
        return;
      }
      if (((uVar16 < uRam0000000149e1dac0) ||
          (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar16)) &&
         ((uVar16 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar16))
         )) {
        puStack_50 = &UNK_140003b96;
        FUN_14005a140((longlong)register0x00000020 + -0x28);
        for (; unaff_RBX != (longlong *)0x0; unaff_RBX = (longlong *)unaff_RBX[1]) {
          puStack_50 = &UNK_140003baa;
          cVar10 = (**(code **)(*unaff_RBX + 200))(unaff_RBX,uVar16);
          if (cVar10 != '\0') {
            puStack_50 = &UNK_140003bcf;
            FUN_14005a120((longlong)register0x00000020 + -0x28);
            if (unaff_RBX != (longlong *)0x0) {
              puStack_50 = &UNK_140003bdf;
              FUN_140093420(unaff_RBX,uVar16);
              return;
            }
            goto code_r0x000140003bf4;
          }
          if (unaff_RBX == unaff_RBP) break;
        }
        puStack_50 = &UNK_140003bf4;
        FUN_14005a120((longlong)register0x00000020 + -0x28);
code_r0x000140003bf4:
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    return;
  }
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  if (*(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1448) == 0) {
    uStack_48 = 0;
    uStack_40 = 0;
    uStack_38 = 0;
    uStack_30 = (undefined *)0x0;
    uStack_68 = 0;
    uStack_60 = 0;
    uStack_58 = 0;
    puStack_50 = (undefined *)0x0;
    uStack_88 = 0;
    uStack_80 = 0;
    uStack_78 = 0;
    uStack_70 = 0;
    uStack_a8 = 0;
    uStack_a0 = 0;
    uStack_98 = 0;
    uStack_90 = 0;
  }
  FUN_140981bd0(&uStack_a8,plVar15);
  if ((char)plVar15[6] == '\x04') {
    auVar6._8_8_ = uStack_40;
    auVar6._0_8_ = uStack_48;
    auVar6._16_8_ = uStack_38;
    auVar6._24_8_ = uStack_30;
    auVar17 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
    auVar6 = vpcmpeqd_avx2(auVar17,auVar6);
    auVar7._8_8_ = uStack_60;
    auVar7._0_8_ = uStack_68;
    auVar7._16_8_ = uStack_58;
    auVar7._24_8_ = puStack_50;
    auVar7 = vpcmpeqd_avx2(auVar17,auVar7);
    auVar8._8_8_ = uStack_80;
    auVar8._0_8_ = uStack_88;
    auVar8._16_8_ = uStack_78;
    auVar8._24_8_ = uStack_70;
    auVar8 = vpcmpeqd_avx2(auVar17,auVar8);
    auVar9._8_8_ = uStack_a0;
    auVar9._0_8_ = uStack_a8;
    auVar9._16_8_ = uStack_98;
    auVar9._24_8_ = uStack_90;
    auVar9 = vpcmpeqd_avx2(auVar17,auVar9);
    auVar6 = vpackssdw_avx2(auVar7,auVar6);
    auVar8 = vpackssdw_avx2(auVar9,auVar8);
    auVar7 = vpcmpeqd_avx2(auVar7,auVar7);
    auVar6 = vpermq_avx2(auVar6,0xd8);
    auVar8 = vpermq_avx2(auVar8,0xd8);
    auVar6 = vpacksswb_avx2(auVar8 ^ auVar7,auVar6 ^ auVar7);
    auVar6 = vpermq_avx2(auVar6,0xd8);
    if ((((((((((((((((((((((((((((((((SUB321(auVar6 >> 7,0) & 1) == 0 &&
                                     (SUB321(auVar6 >> 0xf,0) & 1) == 0) &&
                                    (SUB321(auVar6 >> 0x17,0) & 1) == 0) &&
                                   (SUB321(auVar6 >> 0x1f,0) & 1) == 0) &&
                                  (SUB321(auVar6 >> 0x27,0) & 1) == 0) &&
                                 (SUB321(auVar6 >> 0x2f,0) & 1) == 0) &&
                                (SUB321(auVar6 >> 0x37,0) & 1) == 0) &&
                               (SUB321(auVar6 >> 0x3f,0) & 1) == 0) &&
                              (SUB321(auVar6 >> 0x47,0) & 1) == 0) &&
                             (SUB321(auVar6 >> 0x4f,0) & 1) == 0) &&
                            (SUB321(auVar6 >> 0x57,0) & 1) == 0) &&
                           (SUB321(auVar6 >> 0x5f,0) & 1) == 0) &&
                          (SUB321(auVar6 >> 0x67,0) & 1) == 0) &&
                         (SUB321(auVar6 >> 0x6f,0) & 1) == 0) && (SUB321(auVar6 >> 0x77,0) & 1) == 0
                        ) && SUB321(auVar6 >> 0x7f,0) == '\0') &&
                      (SUB321(auVar6 >> 0x87,0) & 1) == 0) && (SUB321(auVar6 >> 0x8f,0) & 1) == 0)
                    && (SUB321(auVar6 >> 0x97,0) & 1) == 0) && (SUB321(auVar6 >> 0x9f,0) & 1) == 0)
                  && (SUB321(auVar6 >> 0xa7,0) & 1) == 0) && (SUB321(auVar6 >> 0xaf,0) & 1) == 0) &&
                (SUB321(auVar6 >> 0xb7,0) & 1) == 0) && SUB321(auVar6 >> 0xbf,0) == '\0') &&
              (SUB321(auVar6 >> 199,0) & 1) == 0) && (SUB321(auVar6 >> 0xcf,0) & 1) == 0) &&
            (SUB321(auVar6 >> 0xd7,0) & 1) == 0) && (SUB321(auVar6 >> 0xdf,0) & 1) == 0) &&
          (SUB321(auVar6 >> 0xe7,0) & 1) == 0) && (SUB321(auVar6 >> 0xef,0) & 1) == 0) &&
        (SUB321(auVar6 >> 0xf7,0) & 1) == 0) && -1 < auVar6[0x1f]) {
      uVar2 = *(undefined4 *)((longlong)plVar15 + 0x9c);
      cVar10 = FUN_144f9a620(uVar2);
      if ((((cVar10 == '\0') && (cVar10 = FUN_144f51b50(uVar2), cVar10 == '\0')) &&
          (bVar11 = EntityHasAnyModelTag(plVar15,(ulonglong *)&ModelTagMask_Fridge), !bVar11)) &&
         ((bVar11 = EntityHasAnyModelTag(plVar15,(ulonglong *)&ModelTagMask_ElevatorCars), !bVar11
          && (bVar12 = FUN_14268e3b0(plVar13), (byte)(bVar12 | (byte)uVar3) != 1))))
      goto code_r0x000140ae0d1d;
    }
  }
  (**(code **)(*plVar13 + 0x450))(plVar13,&uStack_a8,0,0,0,0);
code_r0x000140ae0d1d:
  if (plVar13[0x34] == 0) {
    FUN_1403283c0(plVar13,0);
    lVar14 = (**(code **)(*plVar15 + 0xa0))(plVar15);
    if (lVar14 != 0) {
      *(longlong **)(lVar14 + 8) = plVar15 + 8;
      (**(code **)(*plVar15 + 0xb8))(plVar15,lVar14,plVar13);
    }
  }
  return;
}

