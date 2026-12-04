/* 1441bfe50 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1441bfe50(undefined8 *param_1)

{
  short *psVar1;
  undefined4 uVar2;
  code *pcVar3;
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  char cVar8;
  bool bVar9;
  longlong *plVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong *unaff_RBX;
  longlong *unaff_RBP;
  longlong *plVar13;
  longlong unaff_GS_OFFSET;
  undefined1 auVar14 [32];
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
  
  plVar13 = (longlong *)*param_1;
  plVar10 = (longlong *)FUN_144e258f0();
  if ((plVar10 == (longlong *)0x0) || (plVar10[0x2e] != 0)) {
    if (*(byte *)(plVar13 + 6) - 2 < 2) {
      return;
    }
    if ((*(byte *)(plVar13 + 6) == 4) && (*(char *)((longlong)plVar13 + 0x101) < '\0')) {
      return;
    }
    lVar11 = (**(code **)(*plVar13 + 0x290))(plVar13);
    if (lVar11 == 0) {
      return;
    }
    uVar12 = AllocateGameMemory16(0x1e0);
    FUN_140328550(uVar12);
    FUN_1400b8ca0(uVar12,lVar11,0);
    FUN_141678b30(uVar12,plVar13,1);
    FUN_140151da0(plVar13,uVar12);
    *(longlong **)(uVar12 + 8) = plVar13 + 8;
    (**(code **)(*plVar13 + 0xb8))(plVar13,uVar12,plVar10);
    LOCK();
    psVar1 = (short *)(uVar12 + 0x1dc);
    *psVar1 = *psVar1 + -1;
    UNLOCK();
    if (*psVar1 != 0) {
      return;
    }
    uStack_30 = &UNK_140993d2d;
    FUN_140993d40();
    if (uVar12 != 0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        puStack_50 = &UNK_140003ae4;
        FUN_1455db994();
      }
      plVar10 = plRam000000014aad45b0;
      lVar11 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      plVar13 = *(longlong **)(lVar11 + 0x13a8);
      if (plVar13 == (longlong *)0x0) {
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          puStack_50 = &UNK_140003b50;
          FUN_1455db994();
        }
        *(longlong **)(lVar11 + 0x13a8) = plVar10;
        plVar13 = plVar10;
      }
      puStack_50 = &UNK_140003b0b;
      cVar8 = (**(code **)(*plVar13 + 200))(plVar13,uVar12);
      if (cVar8 != '\0') {
        if (uVar12 == 0) {
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x00014009342c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*plVar13 + 0x10))();
        return;
      }
      if (((uVar12 < uRam0000000149e1dac0) ||
          (uRam0000000149e1dac0 + lRam0000000149e1dac8 <= uVar12)) &&
         ((uVar12 < uRam0000000149e1dad0 || (uRam0000000149e1dad0 + lRam0000000149e1dac8 <= uVar12))
         )) {
        puStack_50 = &UNK_140003b96;
        FUN_14005a140((longlong)register0x00000020 + -0x28);
        for (; unaff_RBX != (longlong *)0x0; unaff_RBX = (longlong *)unaff_RBX[1]) {
          puStack_50 = &UNK_140003baa;
          cVar8 = (**(code **)(*unaff_RBX + 200))(unaff_RBX,uVar12);
          if (cVar8 != '\0') {
            puStack_50 = &UNK_140003bcf;
            FUN_14005a120((longlong)register0x00000020 + -0x28);
            if (unaff_RBX != (longlong *)0x0) {
              puStack_50 = &UNK_140003bdf;
              FUN_140093420(unaff_RBX,uVar12);
              return;
            }
            goto code_r0x000140003bf4;
          }
          if (unaff_RBX == unaff_RBP) break;
        }
        puStack_50 = &UNK_140003bf4;
        FUN_14005a120((longlong)register0x00000020 + -0x28);
code_r0x000140003bf4:
        pcVar3 = (code *)swi(3);
        (*pcVar3)();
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
  FUN_140981bd0(&uStack_a8,plVar13);
  if ((char)plVar13[6] == '\x04') {
    auVar4._8_8_ = uStack_40;
    auVar4._0_8_ = uStack_48;
    auVar4._16_8_ = uStack_38;
    auVar4._24_8_ = uStack_30;
    auVar14 = SUB6432(ZEXT1664((undefined1  [16])0x0),0);
    auVar4 = vpcmpeqd_avx2(auVar14,auVar4);
    auVar5._8_8_ = uStack_60;
    auVar5._0_8_ = uStack_68;
    auVar5._16_8_ = uStack_58;
    auVar5._24_8_ = puStack_50;
    auVar5 = vpcmpeqd_avx2(auVar14,auVar5);
    auVar6._8_8_ = uStack_80;
    auVar6._0_8_ = uStack_88;
    auVar6._16_8_ = uStack_78;
    auVar6._24_8_ = uStack_70;
    auVar6 = vpcmpeqd_avx2(auVar14,auVar6);
    auVar7._8_8_ = uStack_a0;
    auVar7._0_8_ = uStack_a8;
    auVar7._16_8_ = uStack_98;
    auVar7._24_8_ = uStack_90;
    auVar7 = vpcmpeqd_avx2(auVar14,auVar7);
    auVar4 = vpackssdw_avx2(auVar5,auVar4);
    auVar6 = vpackssdw_avx2(auVar7,auVar6);
    auVar5 = vpcmpeqd_avx2(auVar5,auVar5);
    auVar4 = vpermq_avx2(auVar4,0xd8);
    auVar6 = vpermq_avx2(auVar6,0xd8);
    auVar4 = vpacksswb_avx2(auVar6 ^ auVar5,auVar4 ^ auVar5);
    auVar4 = vpermq_avx2(auVar4,0xd8);
    if ((((((((((((((((((((((((((((((((SUB321(auVar4 >> 7,0) & 1) == 0 &&
                                     (SUB321(auVar4 >> 0xf,0) & 1) == 0) &&
                                    (SUB321(auVar4 >> 0x17,0) & 1) == 0) &&
                                   (SUB321(auVar4 >> 0x1f,0) & 1) == 0) &&
                                  (SUB321(auVar4 >> 0x27,0) & 1) == 0) &&
                                 (SUB321(auVar4 >> 0x2f,0) & 1) == 0) &&
                                (SUB321(auVar4 >> 0x37,0) & 1) == 0) &&
                               (SUB321(auVar4 >> 0x3f,0) & 1) == 0) &&
                              (SUB321(auVar4 >> 0x47,0) & 1) == 0) &&
                             (SUB321(auVar4 >> 0x4f,0) & 1) == 0) &&
                            (SUB321(auVar4 >> 0x57,0) & 1) == 0) &&
                           (SUB321(auVar4 >> 0x5f,0) & 1) == 0) &&
                          (SUB321(auVar4 >> 0x67,0) & 1) == 0) &&
                         (SUB321(auVar4 >> 0x6f,0) & 1) == 0) && (SUB321(auVar4 >> 0x77,0) & 1) == 0
                        ) && SUB321(auVar4 >> 0x7f,0) == '\0') &&
                      (SUB321(auVar4 >> 0x87,0) & 1) == 0) && (SUB321(auVar4 >> 0x8f,0) & 1) == 0)
                    && (SUB321(auVar4 >> 0x97,0) & 1) == 0) && (SUB321(auVar4 >> 0x9f,0) & 1) == 0)
                  && (SUB321(auVar4 >> 0xa7,0) & 1) == 0) && (SUB321(auVar4 >> 0xaf,0) & 1) == 0) &&
                (SUB321(auVar4 >> 0xb7,0) & 1) == 0) && SUB321(auVar4 >> 0xbf,0) == '\0') &&
              (SUB321(auVar4 >> 199,0) & 1) == 0) && (SUB321(auVar4 >> 0xcf,0) & 1) == 0) &&
            (SUB321(auVar4 >> 0xd7,0) & 1) == 0) && (SUB321(auVar4 >> 0xdf,0) & 1) == 0) &&
          (SUB321(auVar4 >> 0xe7,0) & 1) == 0) && (SUB321(auVar4 >> 0xef,0) & 1) == 0) &&
        (SUB321(auVar4 >> 0xf7,0) & 1) == 0) && -1 < auVar4[0x1f]) {
      uVar2 = *(undefined4 *)((longlong)plVar13 + 0x9c);
      cVar8 = FUN_144f9a620(uVar2);
      if ((((cVar8 == '\0') && (cVar8 = FUN_144f51b50(uVar2), cVar8 == '\0')) &&
          (bVar9 = EntityHasAnyModelTag(plVar13,(ulonglong *)&ModelTagMask_Fridge), !bVar9)) &&
         ((bVar9 = EntityHasAnyModelTag(plVar13,(ulonglong *)&ModelTagMask_ElevatorCars), !bVar9 &&
          (cVar8 = FUN_14268e3b0(plVar10), cVar8 != '\x01')))) goto code_r0x000140ae0d1d;
    }
  }
  (**(code **)(*plVar10 + 0x450))(plVar10,&uStack_a8,0,0,0,0);
code_r0x000140ae0d1d:
  if (plVar10[0x34] == 0) {
    FUN_1403283c0(plVar10,0);
    lVar11 = (**(code **)(*plVar13 + 0xa0))(plVar13);
    if (lVar11 != 0) {
      *(longlong **)(lVar11 + 8) = plVar13 + 8;
      (**(code **)(*plVar13 + 0xb8))(plVar13,lVar11,plVar10);
    }
  }
  return;
}

