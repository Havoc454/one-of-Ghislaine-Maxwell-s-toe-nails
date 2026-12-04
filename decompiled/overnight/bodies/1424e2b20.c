/* 1424e2b20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_1424e2b20(longlong *param_1)

{
  byte *pbVar1;
  short *psVar2;
  ushort *puVar3;
  uint uVar4;
  ushort uVar5;
  longlong *plVar6;
  code *pcVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined1 auVar10 [16];
  bool bVar11;
  char cVar12;
  byte bVar13;
  byte bVar14;
  short sVar15;
  short sVar16;
  undefined4 uVar17;
  float fVar18;
  longlong lVar19;
  longlong lVar20;
  longlong *plVar21;
  longlong lVar22;
  longlong *plVar23;
  int iVar24;
  longlong lVar25;
  longlong **pplVar26;
  longlong **pplVar27;
  uint uVar28;
  longlong *plVar29;
  ulonglong uVar30;
  bool bVar31;
  uint uVar32;
  short *psVar33;
  ulonglong uVar34;
  undefined1 *puVar35;
  undefined4 *puVar36;
  longlong unaff_GS_OFFSET;
  bool bVar37;
  undefined1 auVar38 [16];
  undefined *apuStack_e0 [4];
  undefined *puStack_c0;
  longlong *plStack_b8;
  undefined4 uStack_b0;
  undefined2 uStack_ac;
  undefined2 uStack_aa;
  ulonglong uStack_a8;
  ulonglong uStack_a0;
  undefined1 uStack_98;
  longlong lStack_90;
  short *psStack_88;
  int iStack_80;
  uint uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  longlong lStack_70;
  longlong lStack_68;
  short *psStack_60;
  longlong *plStack_58;
  longlong lStack_50;
  char cStack_41;
  
  lVar25 = lRam000000014a95dee0;
  plVar23 = *(longlong **)(*param_1 + 0x38);
  if ((*(byte *)((longlong)plVar23 + 0x1a) & 0x40) != 0) {
    lVar25 = *(longlong *)((*(ulonglong *)(param_1[1] + 8) & 0xfffffffffffffff0) + 0x38);
    if ((lVar25 != 0) && ((*(byte *)(lVar25 + 0x1a) & 0x40) != 0)) {
      plVar23 = (longlong *)FUN_1454357e0(lVar25,0);
    }
    return plVar23;
  }
  plVar29 = *(longlong **)((*(ulonglong *)(param_1[1] + 8) & 0xfffffffffffffff0) + 0x38);
  if (plVar29 == (longlong *)0x0) {
    return plVar23;
  }
  if (*(char *)((longlong)plVar29 + 0x156) != '\x02') {
    if (plVar29[4] == 0) {
      return plVar23;
    }
    *(undefined4 *)(plVar29[4] + 0x10) = 0;
    return plVar23;
  }
  if ((*(char *)(lRam000000014a95dee0 + 0x20e00) == '\0') &&
     (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x138a) != '\x01')) {
    lStack_50 = 0x14ab440c8;
    cStack_41 = '\x01';
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      apuStack_e0[0] = &UNK_1407362f1;
      FUN_1455db994();
      psStack_88 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a2);
      sVar15 = *psStack_88;
      if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) == '\0') {
        apuStack_e0[0] = &UNK_14073632b;
        FUN_1455db994();
      }
      if (sVar15 == 0) goto code_r0x000140736351;
      bVar37 = true;
      plStack_58 = (longlong *)0x0;
      lStack_68 = 0;
      lVar25 = lStack_50;
    }
    else {
      psStack_88 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a2);
      if (*psStack_88 == 0) {
code_r0x000140736351:
        lVar25 = lStack_50;
        lVar19 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        sVar15 = *(short *)(lVar19 + 0x13a0);
        *(short *)(lVar19 + 0x13a0) = sVar15 + 1;
        if (sVar15 == 0) {
          lStack_68 = 0x14aad4568;
          apuStack_e0[0] = &UNK_1407363a0;
          FUN_1400716e0();
          lVar19 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        }
        else {
          lStack_68 = 0x14aad4568;
        }
        plStack_58 = (longlong *)(lVar19 + 0x13a0);
        bVar37 = false;
      }
      else {
        plStack_58 = (longlong *)0x0;
        bVar37 = true;
        lStack_68 = 0;
        lVar25 = 0x14ab440c8;
      }
    }
    iStack_80 = -1;
    uStack_7c = CONCAT31(uStack_7c._1_3_,1);
    psStack_60 = (short *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
    if (psStack_60[0x974] == 0) {
      psVar33 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
      sVar15 = *psVar33;
      if (sVar15 == 0) {
        apuStack_e0[0] = &UNK_140736412;
        FUN_1400716e0(0x14a95deb8);
        sVar15 = *psVar33;
      }
      *psVar33 = sVar15 + 1;
      lVar19 = plVar29[7];
      lVar25 = lStack_50;
      if (lVar19 != 0) {
        puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
        cVar12 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
        if (*puVar3 == 0) {
          uVar34 = 0;
        }
        else {
          lVar25 = *(longlong *)(lVar19 + 0xa8);
          uVar30 = 0;
          plVar23 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
          do {
            if (cVar12 == '\0') {
              apuStack_e0[0] = &UNK_140736482;
              FUN_1455db994();
              cVar12 = *(char *)(*(longlong *)
                                  (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                  (ulonglong)__tls_index * 8) + 8);
            }
            if (*plVar23 == lVar25) {
              *(short *)(plVar23 + 1) = (short)plVar23[1] + 1;
              iStack_80 = (int)uVar30;
              goto code_r0x000140736519;
            }
            uVar34 = (ulonglong)*puVar3;
            uVar30 = uVar30 + 1;
            plVar23 = plVar23 + 2;
          } while (uVar30 < uVar34);
        }
        iVar24 = (int)uVar34;
        *puVar3 = (short)uVar34 + 1;
        iStack_80 = iVar24;
        if (cVar12 == '\0') {
          apuStack_e0[0] = &UNK_1407364d2;
          FUN_1455db994();
        }
        lVar25 = *(longlong *)(lVar19 + 0xa8);
        lVar19 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(longlong *)(lVar19 + 0x12f0 + (ulonglong)(uint)(iVar24 << 4)) = lVar25;
        *(undefined2 *)(lVar19 + 0x12f8 + (ulonglong)(uint)(iVar24 << 4)) = 1;
        apuStack_e0[0] = &UNK_14073650b;
        FUN_1400716e0(lVar25 + 8);
code_r0x000140736519:
        lVar25 = lStack_50;
      }
    }
    pplVar26 = &plStack_b8;
    uStack_78 = SUB84(plVar29,0);
    uStack_74 = (undefined4)((ulonglong)plVar29 >> 0x20);
    lVar19 = plVar29[7];
    lStack_70 = lVar19;
    if (lVar19 == 0) {
      bVar31 = false;
code_r0x000140736613:
      plVar23 = (longlong *)0x0;
    }
    else {
      plVar23 = (longlong *)0x0;
      lVar20 = **(longlong **)(lVar19 + 0xa8);
      if ((*(byte *)(*(longlong *)(lVar20 + 0x80) + 0x1a) & 0x20) != 0) {
        lVar20 = 0;
      }
      bVar31 = false;
      bVar11 = false;
      if (lVar19 != lVar20) {
        do {
          bVar31 = bVar11;
          plVar23 = *(longlong **)(lVar19 + 0x80);
          if ((*(char *)((longlong)plVar23 + 0x156) != '\x03') &&
             ((*(byte *)(plVar23 + 3) & 0x20) == 0)) {
            if (*(char *)((longlong)plVar23 + 0x156) != '\x01') {
              apuStack_e0[0] = &UNK_140736589;
              cVar12 = (**(code **)(*plVar23 + 0x308))();
              if (cVar12 == '\0') goto code_r0x0001407365f2;
            }
            if ((*(byte *)(lVar19 + 0xce) & 4) == 0) {
              plVar23 = *(longlong **)(lVar19 + 0x80);
            }
            else {
              plVar23 = *(longlong **)(lVar19 + 0x80);
              if (((*(byte *)(*(longlong *)(lVar19 + 0xa8) + 0x53) & 8) == 0) &&
                 ((*(byte *)((longlong)plVar23 + 0x1f) & 8) == 0)) goto code_r0x000140736616;
            }
            apuStack_e0[0] = &UNK_1407365ce;
            cVar12 = FUN_1452e86d0(*(undefined1 *)((longlong)plVar23 + 0x1a));
            if (cVar12 != '\0') {
              apuStack_e0[0] = &UNK_1407365e6;
              cVar12 = (**(code **)(*plVar23 + 0x3c8))(plVar23);
              bVar31 = (bool)(bVar31 | cVar12 != '\0');
            }
          }
code_r0x0001407365f2:
          lVar19 = *(longlong *)(lVar19 + 0x88);
          if (lVar19 != 0) {
            plVar29 = *(longlong **)(lVar19 + 0x80);
          }
          bVar11 = bVar31;
        } while (lVar19 != lVar20);
        goto code_r0x000140736613;
      }
    }
code_r0x000140736616:
    apuStack_e0[0] = &UNK_140736623;
    plVar21 = (longlong *)FUN_140735f40(&iStack_80);
    if (!bVar37) {
      *(short *)plStack_58 = (short)*plStack_58 + -1;
      plVar21 = plStack_58;
      if ((short)*plStack_58 == 0) {
        plVar6 = *(longlong **)(lStack_68 + 0x18);
        if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
          plVar21 = *(longlong **)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
        }
        else {
          lVar25 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(undefined1 *)(lVar25 + 0x1440) = 1;
          apuStack_e0[0] = &UNK_1407375d3;
          plVar21 = (longlong *)GetCurrentThreadIdWrapper();
          *(longlong **)(lVar25 + 0x1438) = plVar21;
        }
        lVar25 = lStack_50;
        if (plVar21 != plVar6) {
          apuStack_e0[0] = &UNK_14073667f;
          plVar21 = (longlong *)FUN_1402c59f0(lStack_68);
        }
      }
    }
    if (plVar23 != (longlong *)0x0) {
      iStack_80 = CONCAT31(iStack_80._1_3_,1);
      uStack_7c = 0;
      uStack_78 = 0;
      if ((*(char *)(lVar25 + 0x10) == '\r') && ((*(byte *)((longlong)plVar23 + 0x1a) & 0x40) != 0))
      {
        apuStack_e0[0] = &UNK_1407366bc;
        FUN_1402c5300(&uStack_b0,plVar23);
        apuStack_e0[0] = &UNK_1407366cf;
        cVar12 = FUN_1411774d0(uStack_b0,uStack_ac);
        if (cVar12 == '\0') {
          auVar38 = vcvtps2ph_f16c(SUB6416(ZEXT464(0xbf800000),0),3);
          apuStack_e0[0] = &UNK_140736764;
          (**(code **)(*plVar23 + 0x68))(plVar23,&uStack_a0,&uStack_b0,auVar38._0_2_ | 0x10000);
          uStack_a8 = uStack_a0;
          if ((uStack_a0 & 0x7fffffff00000000) == 0) {
            fVar18 = (float)uStack_a0;
          }
          else {
            apuStack_e0[0] = &UNK_140736792;
            FUN_144433140(CONCAT26(uStack_aa,CONCAT24(uStack_ac,uStack_b0)),&uStack_a8);
            fVar18 = (float)uStack_a8;
          }
        }
        else {
          uStack_a8 = 0;
          fVar18 = 0.0;
        }
        auVar10 = vminss_avx(SUB6416(ZEXT464(0x3f800000),0),ZEXT416((uint)(1.0 - fVar18)));
        auVar38 = vcmpss_avx(ZEXT416((uint)(1.0 - fVar18)),ZEXT816(0),1);
        uStack_7c = ~auVar38._0_4_ & auVar10._0_4_;
      }
      apuStack_e0[0] = &UNK_140736830;
      FUN_1454357e0(plVar23,0,&iStack_80);
      apuStack_e0[0] = &UNK_140736844;
      plVar23 = (longlong *)(**(code **)(*plVar29 + 0x170))(plVar29);
      return plVar23;
    }
    if (plVar29 == (longlong *)0x0) {
      return plVar21;
    }
    cVar12 = *(char *)((longlong)plVar29 + 0x156);
    if (cVar12 == '\x03') {
      return plVar21;
    }
    if ((*(byte *)(plVar29 + 3) & 0x20) == 0) {
      if (cVar12 == '\x01') {
        return plVar21;
      }
      apuStack_e0[0] = &UNK_140736726;
      plVar23 = (longlong *)(**(code **)(*plVar29 + 0x308))(plVar29);
      cVar12 = *(char *)((longlong)plVar29 + 0x156);
    }
    else {
      plVar23 = (longlong *)0x0;
    }
    if (cVar12 != '\x02') {
      return plVar23;
    }
    if (!bVar31 && ((ulonglong)plVar23 & 1) == 0) {
      return plVar23;
    }
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      apuStack_e0[0] = &UNK_1407367d9;
      FUN_1455db994();
    }
    psVar33 = psStack_88;
    if (*psStack_88 == 0) {
      if (*(char *)(*(longlong *)
                     (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
          '\0') {
        apuStack_e0[0] = &UNK_14073687e;
        FUN_1455db994();
      }
      uStack_a0 = 0;
      uStack_98 = *(short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a4) == 0;
      if ((bool)uStack_98) {
        uStack_a0 = 0x14aad4568;
        apuStack_e0[0] = &UNK_1407368b8;
        FUN_1400fd6e0();
      }
    }
    else {
      uStack_a0 = 0;
      uStack_98 = 0;
    }
    cVar12 = *(char *)(*(longlong *)
                        (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    if (cVar12 == '\0') {
      apuStack_e0[0] = &UNK_1407368e2;
      FUN_1455db994();
      cVar12 = *(char *)(*(longlong *)
                          (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8);
    }
    if (*psVar33 == 0) {
      if (cVar12 == '\0') {
        apuStack_e0[0] = &UNK_140736916;
        FUN_1455db994();
        cVar12 = *(char *)(*(longlong *)
                            (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8
                          );
      }
      uVar34 = CONCAT71((int7)((ulonglong)psVar33 >> 8),
                        *(short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a4) != 0);
    }
    else {
      uVar34 = 0;
    }
    if (cVar12 == '\0') {
      apuStack_e0[0] = &UNK_140736958;
      FUN_1455db994();
    }
    if ((char)uVar34 == '\0') {
      lVar25 = 0;
      plVar23 = (longlong *)0x0;
    }
    else {
      lVar25 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      sVar15 = *(short *)(lVar25 + 0x13a0);
      *(short *)(lVar25 + 0x13a0) = sVar15 + 1;
      if (sVar15 == 0) {
        lVar25 = 0x14aad4568;
        apuStack_e0[0] = &UNK_1407369ad;
        FUN_1400716e0(0x14aad4568);
        plVar23 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x13a0);
      }
      else {
        plVar23 = (longlong *)(lVar25 + 0x13a0);
        lVar25 = 0x14aad4568;
      }
    }
    pplVar27 = &plStack_b8;
    if (*(char *)((longlong)plVar29 + 0x156) != '\x02') goto code_r0x0001407372d8;
    psStack_88 = (short *)CONCAT44(psStack_88._4_4_,(int)uVar34);
    apuStack_e0[0] = &UNK_1407369ec;
    plStack_b8 = plVar23;
    lStack_68 = lVar25;
    FUN_1402e0eb0(&uStack_a8);
    if ((char)uStack_a8 == '\x01') {
      uVar28 = 0xffffffff;
      plVar23 = (longlong *)(psStack_60 + 0x974);
      sVar15 = (short)*plVar23;
      plStack_58 = plVar23;
      if (sVar15 == 0) {
        psVar33 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
        sVar15 = *psVar33;
        if (sVar15 == 0) {
          apuStack_e0[0] = &UNK_140736a47;
          FUN_1400716e0(0x14a95deb8);
          sVar15 = *psVar33;
        }
        *psVar33 = sVar15 + 1;
        lVar25 = plVar29[7];
        if (lVar25 == 0) {
          uVar28 = 0xffffffff;
        }
        else {
          puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          cVar12 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
          if (*puVar3 == 0) {
            uVar34 = 0;
          }
          else {
            lVar19 = *(longlong *)(lVar25 + 0xa8);
            uVar30 = 0;
            plVar23 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
            do {
              if (cVar12 == '\0') {
                apuStack_e0[0] = &UNK_140736ab3;
                FUN_1455db994();
                cVar12 = *(char *)(*(longlong *)
                                    (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                    (ulonglong)__tls_index * 8) + 8);
              }
              if (*plVar23 == lVar19) {
                *(short *)(plVar23 + 1) = (short)plVar23[1] + 1;
                goto code_r0x000140736b4e;
              }
              uVar34 = (ulonglong)*puVar3;
              uVar30 = uVar30 + 1;
              plVar23 = plVar23 + 2;
            } while (uVar30 < uVar34);
          }
          *puVar3 = (short)uVar34 + 1;
          if (cVar12 == '\0') {
            apuStack_e0[0] = &UNK_140736b08;
            FUN_1455db994();
          }
          lVar25 = *(longlong *)(lVar25 + 0xa8);
          uVar30 = (ulonglong)(uint)((int)uVar34 << 4);
          lVar19 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(longlong *)(lVar19 + 0x12f0 + uVar30) = lVar25;
          *(undefined2 *)(lVar19 + 0x12f8 + uVar30) = 1;
          apuStack_e0[0] = &UNK_140736b43;
          FUN_1400716e0(lVar25 + 8);
          uVar30 = uVar34;
code_r0x000140736b4e:
          uVar28 = (uint)uVar30;
          plVar23 = plStack_58;
        }
        sVar15 = (short)*plVar23;
      }
      psVar33 = (short *)plVar29[7];
      apuStack_e0[0] = &UNK_140736b66;
      sVar16 = FUN_1452e79e0(psVar33);
      if (sVar16 == 0) {
        uVar32 = 0;
        puVar35 = (undefined1 *)0x0;
        pplVar26 = &plStack_b8;
      }
      else {
        puStack_c0 = &UNK_140736b85;
        lVar25 = FUN_145647140();
        lVar25 = -lVar25;
        puVar35 = (undefined1 *)((longlong)&plStack_b8 + lVar25);
        iStack_80 = -1;
        uStack_7c = CONCAT31(uStack_7c._1_3_,1);
        if (sVar15 == 0) {
          psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
          sVar15 = *psVar2;
          if (sVar15 == 0) {
            *(undefined **)((longlong)apuStack_e0 + lVar25) = &UNK_140736bcb;
            FUN_1400716e0(0x14a95deb8);
            sVar15 = *psVar2;
            psVar33 = (short *)plVar29[7];
          }
          *psVar2 = sVar15 + 1;
          if (psVar33 != (short *)0x0) {
            puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
            cVar12 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
            if (*puVar3 == 0) {
              uVar34 = 0;
            }
            else {
              lVar19 = *(longlong *)(psVar33 + 0x54);
              uVar30 = 0;
              plVar21 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
              psStack_60 = psVar33;
              do {
                if (cVar12 == '\0') {
                  *(undefined **)((longlong)apuStack_e0 + lVar25) = &UNK_140736c3c;
                  FUN_1455db994();
                  cVar12 = *(char *)(*(longlong *)
                                      (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                      (ulonglong)__tls_index * 8) + 8);
                }
                plVar23 = plStack_58;
                if (*plVar21 == lVar19) {
                  *(short *)(plVar21 + 1) = (short)plVar21[1] + 1;
                  iStack_80 = (int)uVar30;
                  goto code_r0x000140736cf1;
                }
                uVar34 = (ulonglong)*puVar3;
                uVar30 = uVar30 + 1;
                plVar21 = plVar21 + 2;
              } while (uVar30 < uVar34);
              psVar33 = psStack_60;
            }
            iVar24 = (int)uVar34;
            *puVar3 = (short)uVar34 + 1;
            iStack_80 = iVar24;
            if (cVar12 == '\0') {
              *(undefined **)((longlong)apuStack_e0 + lVar25) = &UNK_140736ca4;
              FUN_1455db994();
            }
            lVar19 = *(longlong *)(psVar33 + 0x54);
            lVar20 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            *(longlong *)(lVar20 + 0x12f0 + (ulonglong)(uint)(iVar24 << 4)) = lVar19;
            *(undefined2 *)(lVar20 + 0x12f8 + (ulonglong)(uint)(iVar24 << 4)) = 1;
            *(undefined **)((longlong)apuStack_e0 + lVar25) = &UNK_140736cde;
            FUN_1400716e0(lVar19 + 8);
          }
        }
code_r0x000140736cf1:
        uStack_78 = SUB84(plVar29,0);
        uStack_74 = (undefined4)((ulonglong)plVar29 >> 0x20);
        uVar34 = 0;
        lVar19 = plVar29[7];
        plVar21 = plVar29;
        lStack_70 = lVar19;
        do {
          iVar24 = (int)uVar34;
          *(longlong **)((longlong)&plStack_b8 + uVar34 * 8 + lVar25) = plVar21;
          if ((lVar19 == 0) || (lVar19 = *(longlong *)(lVar19 + 0xa0), lVar19 == 0)) break;
          plVar21 = *(longlong **)(lVar19 + 0x80);
          uVar34 = (ulonglong)(iVar24 + 1);
        } while (plVar21 != (longlong *)0x0);
        uVar32 = iVar24 + 1;
        *(undefined **)((longlong)apuStack_e0 + lVar25) = &UNK_140736d3e;
        FUN_140735f40(&iStack_80);
        sVar15 = (short)*plVar23;
        pplVar26 = (longlong **)((longlong)&plStack_b8 + lVar25);
      }
      if (sVar15 == 0) {
        if (-1 < (int)uVar28) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_140736d7d;
            FUN_1455db994();
          }
          lVar25 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          psVar33 = (short *)(lVar25 + 0x12f8 + (ulonglong)uVar28 * 0x10);
          *psVar33 = *psVar33 + -1;
          if (*psVar33 == 0) {
            lVar25 = *(longlong *)(lVar25 + 0x12f0 + (ulonglong)uVar28 * 0x10);
            lVar19 = *(longlong *)(lVar25 + 0x20);
            if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
              lVar20 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
            }
            else {
              lVar22 = **(longlong **)(unaff_GS_OFFSET + 0x58);
              *(undefined1 *)(lVar22 + 0x1440) = 1;
              *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_140737687;
              lVar20 = GetCurrentThreadIdWrapper();
              *(longlong *)(lVar22 + 0x1438) = lVar20;
            }
            if (lVar20 != lVar19) {
              *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_140736dea;
              FUN_1402c59f0(lVar25 + 8);
            }
            psVar33 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
            *psVar33 = *psVar33 + -1;
          }
        }
        psVar33 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
        *psVar33 = *psVar33 + -1;
        lVar25 = lRam000000014a95ded0;
        if (*psVar33 == 0) {
          if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
            lVar19 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
          }
          else {
            lVar20 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            *(undefined1 *)(lVar20 + 0x1440) = 1;
            *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_14073762b;
            lVar19 = GetCurrentThreadIdWrapper();
            *(longlong *)(lVar20 + 0x1438) = lVar19;
          }
          if (lVar19 != lVar25) {
            *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_140736e5e;
            FUN_1402c59f0(0x14a95deb8);
          }
        }
      }
      lVar25 = lStack_50;
      psVar33 = (short *)(ulonglong)uVar32;
      if (uVar32 != 0) {
        psStack_60 = psVar33;
        lVar19 = (longlong)psVar33 * 8;
        lVar20 = 0;
        do {
          plVar23 = *(longlong **)(puVar35 + lVar20);
          if ((*(char *)((longlong)plVar23 + 0x156) == '\x03') ||
             ((*(byte *)(plVar23 + 3) & 0x20) != 0)) {
            bVar14 = *(byte *)((longlong)plVar23 + 0x1a);
            if ((bVar14 & 8) == 0) {
              bVar13 = 8;
              goto code_r0x000140736ebc;
            }
          }
          else if (*(char *)((longlong)plVar23 + 0x156) == '\x01') {
            bVar14 = *(byte *)((longlong)plVar23 + 0x1a);
            if ((bVar14 & 8) != 0) {
              bVar13 = 0;
              goto code_r0x000140736ebc;
            }
          }
          else {
            pcVar7 = *(code **)(*plVar23 + 0x308);
            *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_140736ee2;
            bVar13 = (*pcVar7)(plVar23,lVar25);
            bVar14 = *(byte *)((longlong)plVar23 + 0x1a);
            if (bVar13 == (bVar14 & 8) >> 3) {
              bVar13 = (bVar13 ^ 1) << 3;
code_r0x000140736ebc:
              *(byte *)((longlong)plVar23 + 0x1a) = bVar14 & 0xf7 | bVar13;
            }
          }
          plVar23 = plStack_58;
          psVar33 = psStack_60;
          lVar20 = lVar20 + 8;
        } while (lVar19 != lVar20);
        lVar25 = 0;
        do {
          pcVar7 = *(code **)(**(longlong **)(puVar35 + lVar25) + 0x350);
          *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_140736f1d;
          (*pcVar7)();
          lVar25 = lVar25 + 8;
        } while (lVar19 != lVar25);
      }
      uVar34 = 0xffffffff;
      if ((short)*plVar23 == 0) {
        psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
        sVar15 = *psVar2;
        if (sVar15 == 0) {
          *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_140736f69;
          FUN_1400716e0(0x14a95deb8);
          sVar15 = *psVar2;
        }
        *psVar2 = sVar15 + 1;
        lVar25 = plVar29[7];
        if (lVar25 != 0) {
          puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
          cVar12 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
          if (*puVar3 == 0) {
            uVar30 = 0;
          }
          else {
            lVar19 = *(longlong *)(lVar25 + 0xa8);
            uVar34 = 0;
            plVar23 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
            lStack_90 = lVar25;
            psStack_60 = psVar33;
            do {
              if (cVar12 == '\0') {
                *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_140736fe0;
                FUN_1455db994();
                cVar12 = *(char *)(*(longlong *)
                                    (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                    (ulonglong)__tls_index * 8) + 8);
              }
              psVar33 = psStack_60;
              if (*plVar23 == lVar19) {
                *(short *)(plVar23 + 1) = (short)plVar23[1] + 1;
                goto code_r0x000140737081;
              }
              uVar30 = (ulonglong)*puVar3;
              uVar34 = uVar34 + 1;
              plVar23 = plVar23 + 2;
            } while (uVar34 < uVar30);
            lVar25 = lStack_90;
          }
          *puVar3 = (short)uVar30 + 1;
          if (cVar12 == '\0') {
            *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_140737033;
            FUN_1455db994();
          }
          lVar25 = *(longlong *)(lVar25 + 0xa8);
          uVar34 = (ulonglong)(uint)((int)uVar30 << 4);
          lVar19 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          *(longlong *)(lVar19 + 0x12f0 + uVar34) = lVar25;
          *(undefined2 *)(lVar19 + 0x12f8 + uVar34) = 1;
          *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_14073706e;
          FUN_1400716e0(lVar25 + 8);
          uVar34 = uVar30;
        }
      }
code_r0x000140737081:
      uVar8 = *(undefined8 *)(lStack_50 + 8);
      *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_140737091;
      lVar25 = FUN_1402e0ee0(plVar29,uVar8);
      if ((short)*plStack_58 == 0) {
        if (-1 < (int)uVar34) {
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_1407370d3;
            FUN_1455db994();
          }
          lVar20 = (uVar34 & 0xffffffff) * 0x10;
          lVar19 = **(longlong **)(unaff_GS_OFFSET + 0x58);
          psVar2 = (short *)(lVar19 + 0x12f8 + lVar20);
          *psVar2 = *psVar2 + -1;
          if (*psVar2 == 0) {
            lVar19 = *(longlong *)(lVar19 + 0x12f0 + lVar20);
            lVar20 = *(longlong *)(lVar19 + 0x20);
            if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
              lVar22 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
            }
            else {
              lVar9 = **(longlong **)(unaff_GS_OFFSET + 0x58);
              *(undefined1 *)(lVar9 + 0x1440) = 1;
              psStack_60 = psVar33;
              *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_1407376be;
              lVar22 = GetCurrentThreadIdWrapper();
              *(longlong *)(lVar9 + 0x1438) = lVar22;
              psVar33 = psStack_60;
            }
            if (lVar22 != lVar20) {
              *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_140737140;
              FUN_1402c59f0(lVar19 + 8);
            }
            psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
            *psVar2 = *psVar2 + -1;
          }
        }
        psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
        *psVar2 = *psVar2 + -1;
        lVar19 = lRam000000014a95ded0;
        if (*psVar2 == 0) {
          if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
            lVar20 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
          }
          else {
            lVar22 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            *(undefined1 *)(lVar22 + 0x1440) = 1;
            *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_140737657;
            lVar20 = GetCurrentThreadIdWrapper();
            *(longlong *)(lVar22 + 0x1438) = lVar20;
          }
          if (lVar20 != lVar19) {
            *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_1407371b4;
            FUN_1402c59f0(0x14a95deb8);
          }
        }
      }
      if (lVar25 != 0) {
        if (uVar32 != 0) {
          if (cStack_41 == '\0') {
            lVar19 = 0;
            do {
              lVar20 = *(longlong *)(puVar35 + lVar19);
              *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_14073721e;
              FUN_141298720(_DAT_14abbf348,lVar20,lVar25);
              lVar22 = *(longlong *)(lVar20 + 0x20);
              if (lVar22 == 0) {
                bVar14 = 0;
              }
              else {
                *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_140737238;
                cVar12 = FUN_1407a0760(lVar22,lVar20);
                bVar14 = cVar12 << 2;
              }
              lVar19 = lVar19 + 8;
              *(byte *)(lVar20 + 0x1c) = *(byte *)(lVar20 + 0x1c) & 0xfb | bVar14;
            } while ((longlong)psVar33 * 8 != lVar19);
          }
          else {
            lVar19 = 0;
            do {
              uVar8 = *(undefined8 *)(puVar35 + lVar19);
              *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_1407371ee;
              FUN_141298720(_DAT_14abbf348,uVar8,lVar25);
              lVar19 = lVar19 + 8;
            } while ((longlong)psVar33 * 8 != lVar19);
          }
        }
        lVar25 = lStack_50;
        plVar23 = plStack_58;
        if ((short)*plStack_58 == 0) {
          psVar33 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
          sVar15 = *psVar33;
          if (sVar15 == 0) {
            *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_140737371;
            FUN_1400716e0(0x14a95deb8);
            sVar15 = *psVar33;
          }
          *psVar33 = sVar15 + 1;
          lVar19 = plVar29[7];
          if (lVar19 == 0) {
            if ((short)*plVar23 == 0) goto code_r0x000140737553;
          }
          else {
            puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
            cVar12 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
            if (*puVar3 == 0) {
              uVar28 = 0;
            }
            else {
              lVar20 = *(longlong *)(lVar19 + 0xa8);
              uVar34 = 0;
              plVar23 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
              lStack_90 = lVar19;
              psStack_60 = psVar33;
              do {
                if (cVar12 == '\0') {
                  *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_1407373ee;
                  FUN_1455db994();
                  cVar12 = *(char *)(*(longlong *)
                                      (*(longlong *)(unaff_GS_OFFSET + 0x58) +
                                      (ulonglong)__tls_index * 8) + 8);
                }
                psVar33 = psStack_60;
                if (*plVar23 == lVar20) {
                  *(short *)(plVar23 + 1) = (short)plVar23[1] + 1;
                  uVar28 = (uint)uVar34;
                  goto code_r0x0001407374a3;
                }
                uVar28 = (uint)*puVar3;
                uVar34 = uVar34 + 1;
                plVar23 = plVar23 + 2;
              } while (uVar34 < *puVar3);
              lVar19 = lStack_90;
            }
            *puVar3 = (short)uVar28 + 1;
            if (cVar12 == '\0') {
              *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_140737455;
              FUN_1455db994();
            }
            lVar19 = *(longlong *)(lVar19 + 0xa8);
            lVar20 = **(longlong **)(unaff_GS_OFFSET + 0x58);
            *(longlong *)(lVar20 + 0x12f0 + (ulonglong)(uVar28 << 4)) = lVar19;
            *(undefined2 *)(lVar20 + 0x12f8 + (ulonglong)(uVar28 << 4)) = 1;
            *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_140737492;
            FUN_1400716e0(lVar19 + 8);
code_r0x0001407374a3:
            if ((short)*plStack_58 == 0) {
              if (*(char *)(*(longlong *)
                             (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
                           8) == '\0') {
                *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_1407374d6;
                FUN_1455db994();
              }
              uVar34 = (ulonglong)((uVar28 & 0xffff) << 4);
              lVar19 = **(longlong **)(unaff_GS_OFFSET + 0x58);
              psVar2 = (short *)(lVar19 + 0x12f8 + uVar34);
              *psVar2 = *psVar2 + -1;
              if (*psVar2 == 0) {
                lVar25 = *(longlong *)(lVar19 + 0x12f0 + uVar34);
                lVar19 = *(longlong *)(lVar25 + 0x20);
                if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
                  lVar20 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
                }
                else {
                  plVar23 = (longlong *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
                  *(undefined1 *)(plVar23 + 0x288) = 1;
                  *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_14073771d;
                  lVar20 = GetCurrentThreadIdWrapper();
                  plVar23[0x287] = lVar20;
                }
                if (lVar20 != lVar19) {
                  *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_140737547;
                  FUN_1402c59f0(lVar25 + 8);
                }
                *puVar3 = *puVar3 - 1;
                lVar25 = lStack_50;
              }
code_r0x000140737553:
              *psVar33 = *psVar33 + -1;
              lVar19 = lRam000000014a95ded0;
              if (*psVar33 == 0) {
                if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
                  lVar20 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
                }
                else {
                  plVar23 = (longlong *)**(undefined8 **)(unaff_GS_OFFSET + 0x58);
                  *(undefined1 *)(plVar23 + 0x288) = 1;
                  *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_1407376f1;
                  lVar20 = GetCurrentThreadIdWrapper();
                  plVar23[0x287] = lVar20;
                }
                lVar25 = lStack_50;
                if (lVar20 != lVar19) {
                  *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_1407375ae;
                  FUN_1402c59f0(0x14a95deb8);
                }
              }
            }
          }
        }
        *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_140737280;
        FUN_140076200(_DAT_14abbf348,plVar29);
        uVar34 = CONCAT71((int7)((ulonglong)plVar23 >> 8),cStack_41);
        lVar19 = *(longlong *)(lRam000000014a95dee0 + 0x20c20);
        if (lVar19 != 0) {
          *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_1407372a6;
          FUN_144441a80(lVar19,plVar29);
        }
        *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_1407372bc;
        FUN_1402e2860(plVar29,lVar25,uVar34 & 0xffffffff);
      }
    }
    *(undefined **)((longlong)pplVar26 + -0x28) = &UNK_1407372c9;
    FUN_1402e0ea0();
    uVar34 = (ulonglong)psStack_88 & 0xffffffff;
    plVar23 = plStack_b8;
    lVar25 = lStack_68;
    pplVar27 = pplVar26;
code_r0x0001407372d8:
    if (((char)uVar34 != '\0') && (*(short *)plVar23 = (short)*plVar23 + -1, (short)*plVar23 == 0))
    {
      plVar29 = *(longlong **)(lVar25 + 0x18);
      if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
        plVar23 = *(longlong **)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
      }
      else {
        lVar19 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(undefined1 *)(lVar19 + 0x1440) = 1;
        *(undefined **)((longlong)pplVar27 + -0x28) = &UNK_1407375ff;
        plVar23 = (longlong *)GetCurrentThreadIdWrapper();
        *(longlong **)(lVar19 + 0x1438) = plVar23;
      }
      if (plVar23 != plVar29) {
        *(undefined **)((longlong)pplVar27 + -0x28) = &UNK_140737323;
        plVar23 = (longlong *)FUN_1402c59f0(lVar25);
      }
    }
    if (uStack_a0 != 0) {
      *(undefined **)((longlong)pplVar27 + -0x28) = &UNK_14073733f;
      plVar23 = (longlong *)FUN_14098cf70(&uStack_a0);
    }
    return plVar23;
  }
  if (((*(char *)((longlong)plVar29 + 0x156) != '\x02') &&
      (-1 < *(char *)((longlong)plVar29 + 0x1a))) ||
     ((*(byte *)((longlong)plVar29 + 0x1e) & 2) != 0)) {
    return (longlong *)0x0;
  }
  uVar28 = *(uint *)(lRam000000014a95dee0 + 0x20e0c);
  uVar32 = *(uint *)(lRam000000014a95dee0 + 0x20e08);
  uVar34 = (ulonglong)uVar32;
  do {
    lVar19 = lVar25;
    if (uVar28 == uVar32) {
      uVar30 = uVar34;
      goto code_r0x0001402b44ca;
    }
    LOCK();
    uVar4 = *(uint *)(lVar25 + 0x20e0c);
    bVar37 = uVar28 == uVar4;
    if (bVar37) {
      *(uint *)(lVar25 + 0x20e0c) = uVar28 + 1;
    }
    else {
      uVar28 = uVar4;
    }
    lVar20 = lRam000000014ab440c8;
    UNLOCK();
  } while (!bVar37);
  if (*(longlong *)(lVar25 + 0x20e10) != 0) {
    puVar36 = (undefined4 *)(*(longlong *)(lVar25 + 0x20e10) + (ulonglong)uVar28 * 0x50);
    plStack_58 = (longlong *)uRam000000014ab440d0;
    lStack_50 = uRam000000014ab440d8;
    *puVar36 = (int)plVar29[2];
    iStack_80 = 0x402b4492;
    uStack_7c = 1;
    lVar19 = FUN_1402c4ea0(plVar29);
    puVar36[1] = *(undefined4 *)(lVar19 + 0x10);
    if (lVar20 == 0) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(undefined4 *)(lVar20 + 0x10);
    }
    puVar36[0xc] = uVar17;
    *(longlong *)(puVar36 + 0xe) = lVar20;
    *(longlong **)(puVar36 + 0x10) = plStack_58;
    *(longlong *)(puVar36 + 0x12) = lStack_50;
    uVar32 = *(uint *)(lRam000000014a95dee0 + 0x20e08);
    lVar19 = lRam000000014a95dee0;
  }
  uVar34 = (ulonglong)uVar32;
  uVar30 = (ulonglong)uVar28;
code_r0x0001402b44ca:
  plVar23 = (longlong *)(uVar30 * 0x50 + *(longlong *)(lVar25 + 0x20e10));
  if (plVar23 == (longlong *)(uVar34 * 0x50 + *(longlong *)(lVar19 + 0x20e10))) {
    return (longlong *)0x0;
  }
  lVar25 = plVar29[7];
  if (lVar25 == 0) goto code_r0x0001402b47cf;
  uVar28 = 0xffffffff;
  psVar33 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12e8);
  if (*psVar33 != 0) goto code_r0x0001402b46a1;
  psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
  if (*psVar2 != 0) {
    *psVar2 = *psVar2 + 1;
code_r0x0001402b456a:
    puVar3 = (ushort *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
    uVar5 = *puVar3;
    uVar28 = (uint)uVar5;
    cVar12 = *(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8);
    if ((ulonglong)uVar5 == 0) {
      uVar28 = 0;
code_r0x0001402b4634:
      *puVar3 = (short)uVar28 + 1;
      if (cVar12 == '\0') {
        iStack_80 = 0x402b4648;
        uStack_7c = 1;
        FUN_1455db994();
      }
    }
    else {
      lVar19 = *(longlong *)(lVar25 + 0xa8);
      if (cVar12 == '\0') {
        uVar34 = 0;
        plVar21 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
        cVar12 = '\0';
        do {
          if (cVar12 == '\0') {
            iStack_80 = 0x402b4602;
            uStack_7c = 1;
            FUN_1455db994();
            cVar12 = *(char *)(*(longlong *)
                                (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                              + 8);
          }
          if (*plVar21 == lVar19) goto code_r0x0001402b4684;
          uVar28 = (uint)*puVar3;
          uVar34 = uVar34 + 1;
          plVar21 = plVar21 + 2;
        } while (uVar34 < *puVar3);
        goto code_r0x0001402b4634;
      }
      uVar34 = 0;
      plVar21 = (longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f0);
      do {
        if (*plVar21 == lVar19) goto code_r0x0001402b4684;
        uVar34 = uVar34 + 1;
        plVar21 = plVar21 + 2;
      } while (uVar5 != uVar34);
      *puVar3 = uVar5 + 1;
    }
    lVar25 = *(longlong *)(lVar25 + 0xa8);
    lVar19 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    *(longlong *)(lVar19 + 0x12f0 + (ulonglong)(uVar28 << 4)) = lVar25;
    *(undefined2 *)(lVar19 + 0x12f8 + (ulonglong)(uVar28 << 4)) = 1;
    iStack_80 = 0x402b467f;
    uStack_7c = 1;
    FUN_1400716e0(lVar25 + 8);
    goto code_r0x0001402b46a1;
  }
  iStack_80 = 0x402b4556;
  uStack_7c = 1;
  FUN_1400716e0(0x14a95deb8);
  lVar25 = plVar29[7];
  *psVar2 = *psVar2 + 1;
  if (lVar25 != 0) goto code_r0x0001402b456a;
  if (*psVar33 != 0) goto code_r0x0001402b47cf;
code_r0x0001402b476c:
  psVar33 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1370);
  *psVar33 = *psVar33 + -1;
  lVar25 = lRam000000014a95ded0;
  if (*psVar33 == 0) {
    if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
      lVar19 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
    }
    else {
      lVar20 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      *(undefined1 *)(lVar20 + 0x1440) = 1;
      iStack_80 = 0x402b480b;
      uStack_7c = 1;
      lVar19 = GetCurrentThreadIdWrapper();
      *(longlong *)(lVar20 + 0x1438) = lVar19;
    }
    if (lVar19 != lVar25) {
      iStack_80 = 0x402b47c4;
      uStack_7c = 1;
      FUN_1402c59f0(0x14a95deb8);
    }
  }
code_r0x0001402b47cf:
  *(byte *)((longlong)plVar29 + 0x1e) = *(byte *)((longlong)plVar29 + 0x1e) | 2;
  return plVar23;
code_r0x0001402b4684:
  uVar28 = (uint)uVar34 & 0xffff;
  psVar2 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12f8 + uVar34 * 0x10);
  *psVar2 = *psVar2 + 1;
code_r0x0001402b46a1:
  if (plVar29[7] != 0) {
    pbVar1 = (byte *)(*(longlong *)(plVar29[7] + 0xa8) + 0x53);
    *pbVar1 = *pbVar1 | 1;
  }
  if (*psVar33 != 0) goto code_r0x0001402b47cf;
  if (-1 < (int)uVar28) {
    if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 8) == '\0') {
      iStack_80 = 0x402b46eb;
      uStack_7c = 1;
      FUN_1455db994();
    }
    lVar25 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    psVar33 = (short *)(lVar25 + 0x12f8 + (ulonglong)uVar28 * 0x10);
    *psVar33 = *psVar33 + -1;
    if (*psVar33 == 0) {
      lVar25 = *(longlong *)(lVar25 + 0x12f0 + (ulonglong)uVar28 * 0x10);
      lVar19 = *(longlong *)(lVar25 + 0x20);
      if (*(char *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1440) == '\x01') {
        lVar20 = *(longlong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1438);
      }
      else {
        lVar22 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        *(undefined1 *)(lVar22 + 0x1440) = 1;
        iStack_80 = 0x402b4839;
        uStack_7c = 1;
        lVar20 = GetCurrentThreadIdWrapper();
        *(longlong *)(lVar22 + 0x1438) = lVar20;
      }
      if (lVar20 != lVar19) {
        iStack_80 = 0x402b4756;
        uStack_7c = 1;
        FUN_1402c59f0(lVar25 + 8);
      }
      psVar33 = (short *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x12ea);
      *psVar33 = *psVar33 + -1;
    }
  }
  goto code_r0x0001402b476c;
}

