/* 141158300 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_141158300(void)

{
  longlong *plVar1;
  int *piVar2;
  uint *puVar3;
  undefined1 (*pauVar4) [16];
  undefined8 *puVar5;
  longlong *plVar6;
  undefined1 auVar7 [16];
  uint uVar8;
  undefined8 uVar9;
  int iVar10;
  char cVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  longlong lVar16;
  uint uVar17;
  longlong lVar18;
  uint uVar19;
  uint *puVar20;
  uint *puVar21;
  uint *puVar22;
  uint uVar23;
  ulonglong *puVar24;
  longlong lVar25;
  uint uVar26;
  uint uVar27;
  ulonglong uVar28;
  uint uVar29;
  ulonglong uVar30;
  longlong lVar31;
  bool bVar32;
  bool bVar33;
  undefined1 in_ZMM6 [64];
  undefined1 auVar34 [64];
  ulonglong uStack_88;
  uint *puStack_80;
  longlong lStack_78;
  ulonglong uStack_70;
  undefined8 uStack_68;
  undefined *puStack_60;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [8];
  
  if (_DAT_148f05d40 == (uint *)0x0) {
    return;
  }
  auStack_58 = in_ZMM6._0_16_;
  uVar17 = *_DAT_148f05d40;
  lVar31 = *(longlong *)(_DAT_148f05d40 + 4);
  uVar29 = uVar17 * 0x10;
  if (uVar29 == 0) {
    uVar19 = 0;
  }
  else {
    uVar19 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar19 & 0xf) +
                                  (ulonglong)(uVar19 >> 4) * 400 + lVar31)))
      goto code_r0x000141158376;
      uVar19 = uVar19 + 1;
    } while (uVar29 != uVar19);
    uVar19 = uVar29;
  }
code_r0x000141158376:
  puStack_80 = _DAT_148f05d40;
  lVar16 = (ulonglong)(uVar19 >> 4) * 400;
  uVar14 = (ulonglong)((uVar19 & 0xf) * 0x18);
  puVar22 = _DAT_148f05d40;
  if (lVar16 + uVar14 == (ulonglong)(uVar17 & 0xfffffff) * 400) {
code_r0x0001411583b0:
    puVar20 = puVar22 + 0x332;
    puVar24 = (ulonglong *)(puVar22 + 0x336);
    uVar17 = puVar22[0x332];
    do {
      while (uVar29 = uVar17, (uVar29 & 0x10000ff) != 0) {
        LOCK();
        uVar19 = *puVar20;
        if (uVar29 == uVar19) {
          *puVar20 = uVar29 + 0x10000;
          uVar17 = uVar29;
        }
        else {
          uVar17 = uVar19;
        }
        UNLOCK();
        if (uVar29 == uVar19) {
          uVar17 = (uint)(*puVar24 >> 7) & 0xffffff;
          uVar14 = *puVar24;
          if ((*puVar24 >> 7 & 0xffffff) != 0) {
            do {
              if ((longlong)uVar14 < 0x100000000) {
                uVar13 = *puVar24;
              }
              else {
                LOCK();
                if (uVar14 == *puVar24) {
                  *puVar24 = uVar14 - 0x100000000;
                  uVar13 = uVar14;
                }
                else {
                  uVar13 = *puVar24;
                }
                UNLOCK();
                if (uVar14 == uVar13) goto code_r0x00014115847a;
              }
              uVar17 = uVar17 - 1;
              uVar14 = uVar13;
            } while (uVar17 != 0);
          }
          uVar14 = *puVar24;
          do {
            uStack_88 = uVar14;
            while ((longlong)uStack_88 < 0x100000000) {
              cVar11 = FUN_140006180(puVar24,1,&uStack_88);
              if (cVar11 != '\0') goto code_r0x00014115847a;
            }
            LOCK();
            if (uStack_88 == *puVar24) {
              *puVar24 = uStack_88 - 0x100000000;
              uVar14 = uStack_88;
            }
            else {
              uVar14 = *puVar24;
            }
            UNLOCK();
          } while (uStack_88 != uVar14);
code_r0x00014115847a:
          uVar17 = uVar29;
        }
      }
      LOCK();
      uVar17 = *puVar20;
      bVar33 = uVar29 == uVar17;
      if (bVar33) {
        *puVar20 = uVar29 | 0x1000000;
      }
      else {
        uVar29 = uVar17;
      }
      iVar10 = iRam000000014a9437ac;
      UNLOCK();
      uVar17 = uVar29;
    } while (!bVar33);
    uVar17 = puVar22[0x32f] - 1;
    if (-1 < (int)uVar17) {
      auVar34 = ZEXT864(0);
      lVar31 = (ulonglong)uVar17 * 0x18;
      puVar21 = puVar22;
      uVar14 = (ulonglong)uVar17;
      do {
        lVar16 = *(longlong *)(puVar21 + 0x330);
        if (2 < (uint)(iVar10 - *(int *)(lVar16 + lVar31))) {
          uVar13 = (ulonglong)(puVar21[0x32f] - 1);
          if (uVar14 != uVar13) {
            *(undefined4 *)(lVar16 + lVar31) = *(undefined4 *)(lVar16 + uVar13 * 0x18);
            plVar6 = *(longlong **)(lVar16 + 0x10 + lVar31);
            if (plVar6 != (longlong *)0x0) {
              LOCK();
              plVar1 = plVar6 + 1;
              *(int *)plVar1 = (int)*plVar1 + -1;
              UNLOCK();
              if ((int)*plVar1 == 0) {
                (**(code **)(*plVar6 + 8))(plVar6);
                LOCK();
                piVar2 = (int *)((longlong)plVar6 + 0xc);
                *piVar2 = *piVar2 + -1;
                UNLOCK();
                if (*piVar2 == 0) {
                  (**(code **)(*plVar6 + 0x10))(plVar6);
                }
              }
            }
            pauVar4 = (undefined1 (*) [16])(lVar16 + 8 + uVar13 * 0x18);
            uVar9 = *(undefined8 *)(*pauVar4 + 8);
            puVar5 = (undefined8 *)(lVar16 + 8 + lVar31);
            *puVar5 = *(undefined8 *)*pauVar4;
            puVar5[1] = uVar9;
            *pauVar4 = auVar34._0_16_;
            lVar16 = *(longlong *)(puStack_80 + 0x330);
            puVar21 = puStack_80;
          }
          LOCK();
          puVar3 = puVar21 + 0x32f;
          uVar17 = *puVar3;
          *puVar3 = *puVar3 - 1;
          UNLOCK();
          plVar6 = *(longlong **)(lVar16 + 0x10 + (ulonglong)(uVar17 - 1) * 0x18);
          if (plVar6 != (longlong *)0x0) {
            LOCK();
            plVar1 = plVar6 + 1;
            *(int *)plVar1 = (int)*plVar1 + -1;
            UNLOCK();
            if ((int)*plVar1 == 0) {
              (**(code **)(*plVar6 + 8))(plVar6);
              LOCK();
              piVar2 = (int *)((longlong)plVar6 + 0xc);
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (*piVar2 == 0) {
                (**(code **)(*plVar6 + 0x10))(plVar6);
              }
            }
          }
        }
        lVar31 = lVar31 + -0x18;
        bVar33 = 0 < (longlong)uVar14;
        uVar14 = uVar14 - 1;
      } while (bVar33);
    }
    uVar17 = *puVar20;
    do {
      LOCK();
      uVar29 = *puVar20;
      bVar33 = uVar17 == uVar29;
      if (bVar33) {
        *puVar20 = uVar17 & 0xfeffffff;
      }
      else {
        uVar17 = uVar29;
      }
      UNLOCK();
    } while (!bVar33);
    if ((uVar17 & 0xff0000) == 0) {
      if ((uVar17 & 0xff00) != 0) {
        uVar17 = *puVar20;
        do {
          LOCK();
          uVar29 = *puVar20;
          bVar33 = uVar17 == uVar29;
          if (bVar33) {
            *puVar20 = uVar17 & 0xffff00ff;
          }
          else {
            uVar17 = uVar29;
          }
          UNLOCK();
        } while (!bVar33);
        uVar17 = uVar17 >> 8 & 0xff;
        if (uVar17 != 0) {
          puVar20 = puVar22 + 0x334;
          lVar31 = *(longlong *)(puVar22 + 0x334);
          while( true ) {
            while (lVar31 < 0) {
              puStack_60 = &UNK_14046577c;
              cVar11 = FUN_1400062d0(puVar20,uVar17,auStack_48 + 0x10);
              if (cVar11 != '\0') {
                return;
              }
            }
            LOCK();
            if (lVar31 == *(longlong *)puVar20) {
              *(ulonglong *)puVar20 = lVar31 + ((ulonglong)uVar17 << 0x20);
              lVar16 = lVar31;
            }
            else {
              lVar16 = *(longlong *)puVar20;
            }
            UNLOCK();
            if (lVar31 == lVar16) break;
            lVar31 = lVar16;
          }
        }
      }
    }
    else {
      uVar17 = uVar17 & 0xfeffffff;
      puVar22 = puVar22 + 0x336;
      do {
        if ((uVar17 & 0xff0000) == 0) {
          return;
        }
        LOCK();
        bVar33 = uVar17 == *puVar20;
        if (bVar33) {
          *puVar20 = uVar17 - 0x10000;
          uVar29 = uVar17;
        }
        else {
          uVar29 = *puVar20;
        }
        UNLOCK();
        if (bVar33) {
          lVar31 = *(longlong *)puVar22;
          do {
            while (-1 < lVar31) {
              LOCK();
              if (lVar31 == *(longlong *)puVar22) {
                *(longlong *)puVar22 = lVar31 + 0x100000000;
                lVar16 = lVar31;
              }
              else {
                lVar16 = *(longlong *)puVar22;
              }
              UNLOCK();
              bVar32 = lVar31 == lVar16;
              lVar31 = lVar16;
              if (bVar32) goto code_r0x00014046570e;
            }
            puStack_60 = &UNK_1404656ef;
            cVar11 = FUN_1400062d0(puVar22,1,auStack_48 + 0x10);
          } while (cVar11 == '\0');
        }
        else {
          uVar17 = uVar29;
        }
code_r0x00014046570e:
      } while (!bVar33);
    }
    return;
  }
  auVar34 = ZEXT864(0);
  lVar16 = lVar16 + 0x10 + uVar14 + lVar31;
code_r0x0001411585a3:
  if ((*(longlong *)(lVar16 + 0x10) != 0) && (*(int *)(*(longlong *)(lVar16 + 0x10) + 8) == 1)) {
    uStack_68 = *(undefined8 *)(lVar16 + 8);
    puStack_60 = *(undefined **)(lVar16 + 0x10);
    FUN_1413a6860(puVar22,&uStack_68);
    if (uVar19 != uVar29) {
      do {
        if (!SBORROW1('\0',*(char *)((ulonglong)(uVar19 & 0xf) +
                                    (ulonglong)(uVar19 >> 4) * 400 + lVar31)))
        goto code_r0x0001411585fb;
        uVar19 = uVar19 + 1;
      } while (uVar29 != uVar19);
      uVar19 = uVar29;
    }
code_r0x0001411585fb:
    uVar13 = (ulonglong)(uVar19 >> 4);
    uVar17 = uVar19 & 0xf;
    uVar14 = uVar13;
    do {
      uVar12 = (uint)uVar13;
      uVar23 = (uint)uVar14;
      lVar16 = *(longlong *)(puVar22 + 4);
      lVar18 = uVar14 * 400;
      lVar31 = lVar16 + lVar18;
      auVar7 = vpsignb_avx(*(undefined1 (*) [16])(lVar16 + lVar18),
                           *(undefined1 (*) [16])(lVar16 + lVar18));
      uVar29 = 0;
      uVar15 = (uint)(ushort)((ushort)(SUB161(auVar7 >> 7,0) & 1) |
                              (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
                              (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
                              (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
                              (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
                              (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
                              (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
                              (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
                              (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
                              (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
                              (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
                              (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
                              (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
                              (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
                              (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe |
                             (ushort)(byte)(auVar7[0xf] >> 7) << 0xf);
      for (uVar8 = uVar15; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
        uVar29 = uVar29 + 1;
      }
      if (uVar15 == 0) {
        uVar29 = 0x10;
      }
      if (uVar23 != uVar12) {
        if (uVar29 != 0) {
          uVar8 = *puVar22;
          uStack_70 = (ulonglong)uVar29;
          puVar24 = (ulonglong *)(lVar31 + 0x10);
          uVar30 = 0;
code_r0x00014115870c:
          uVar28 = (*puVar24 >> 0x21 ^ *puVar24) * -0xae502812aa7333;
          lVar25 = (uVar28 >> 0x21 ^ uVar28) * -0x3b314601e57a13ad;
          uVar26 = ((uint)((ulonglong)lVar25 >> 0x21) ^ (uint)lVar25) >> 7 & uVar8 - 1;
          uVar15 = 0;
          if (uVar12 < uVar26) {
            uVar15 = uVar8;
          }
          uVar27 = 0;
          if (uVar23 < uVar26) {
            uVar27 = uVar8;
          }
          lStack_78 = lVar18;
          if (uVar27 + (uVar23 - uVar26) < (uVar12 - uVar26) + uVar15) goto code_r0x00014115877d;
          uVar28 = (ulonglong)uVar17;
          lVar16 = lVar16 + uVar13 * 400;
          *(undefined1 *)(uVar28 + lVar16) = *(undefined1 *)(lVar31 + uVar30);
          *(ulonglong *)(lVar16 + 0x10 + uVar28 * 0x18) = *puVar24;
          plVar6 = *(longlong **)(lVar16 + 0x20 + uVar28 * 0x18);
          if (plVar6 != (longlong *)0x0) {
            LOCK();
            plVar1 = plVar6 + 1;
            *(int *)plVar1 = (int)*plVar1 + -1;
            UNLOCK();
            if ((int)*plVar1 == 0) {
              (**(code **)(*plVar6 + 8))(plVar6);
              LOCK();
              piVar2 = (int *)((longlong)plVar6 + 0xc);
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (*piVar2 == 0) {
                (**(code **)(*plVar6 + 0x10))(plVar6);
              }
            }
          }
          uVar17 = (uint)uVar30;
          lVar16 = lVar16 + uVar28 * 0x18;
          uVar13 = puVar24[2];
          *(ulonglong *)(lVar16 + 0x18) = *(ulonglong *)*(undefined1 (*) [16])(puVar24 + 1);
          *(ulonglong *)(lVar16 + 0x20) = uVar13;
          *(undefined1 (*) [16])(puVar24 + 1) = auVar34._0_16_;
          auVar7 = *(undefined1 (*) [16])(*(longlong *)(puStack_80 + 4) + lStack_78);
          lVar31 = *(longlong *)(puStack_80 + 4) + lStack_78;
          auVar7 = vpsignb_avx(auVar7,auVar7);
          uVar29 = 0;
          uVar12 = (uint)(ushort)((ushort)(SUB161(auVar7 >> 7,0) & 1) |
                                  (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
                                  (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
                                  (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
                                  (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
                                  (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
                                  (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
                                  (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
                                  (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
                                  (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
                                  (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
                                  (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
                                  (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
                                  (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
                                  (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe |
                                 (ushort)(byte)(auVar7[0xf] >> 7) << 0xf);
          for (uVar8 = uVar12; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
            uVar29 = uVar29 + 1;
          }
          puVar22 = puStack_80;
          if (uVar12 == 0) {
            uVar29 = 0x10;
          }
          goto code_r0x000141158646;
        }
        goto code_r0x000141158874;
      }
code_r0x000141158646:
      uVar8 = uVar29 - 1;
      uVar13 = uVar14;
      if (uVar8 == uVar17) {
      }
      else {
        uVar14 = (ulonglong)uVar8;
        uVar30 = (ulonglong)uVar17;
        *(undefined1 *)(lVar31 + uVar30) = *(undefined1 *)(lVar31 + uVar14);
        *(undefined8 *)(lVar31 + 0x10 + uVar30 * 0x18) =
             *(undefined8 *)(lVar31 + 0x10 + uVar14 * 0x18);
        plVar6 = *(longlong **)(lVar31 + 0x20 + uVar30 * 0x18);
        if (plVar6 != (longlong *)0x0) {
          LOCK();
          plVar1 = plVar6 + 1;
          *(int *)plVar1 = (int)*plVar1 + -1;
          UNLOCK();
          if ((int)*plVar1 == 0) {
            (**(code **)(*plVar6 + 8))(plVar6);
            LOCK();
            piVar2 = (int *)((longlong)plVar6 + 0xc);
            *piVar2 = *piVar2 + -1;
            UNLOCK();
            if (*piVar2 == 0) {
              (**(code **)(*plVar6 + 0x10))(plVar6);
            }
          }
        }
        pauVar4 = (undefined1 (*) [16])(lVar31 + 0x18 + uVar14 * 0x18);
        lVar31 = lVar31 + uVar30 * 0x18;
        uVar9 = *(undefined8 *)(*pauVar4 + 8);
        *(undefined8 *)(lVar31 + 0x18) = *(undefined8 *)*pauVar4;
        *(undefined8 *)(lVar31 + 0x20) = uVar9;
        *pauVar4 = auVar34._0_16_;
        puVar22 = puStack_80;
        uVar17 = uVar8;
      }
code_r0x00014115869d:
      uVar12 = (uint)uVar13;
      if (uVar29 != 0x10) goto code_r0x000141158870;
      uVar14 = (ulonglong)(uVar23 + 1 & *puVar22 - 1);
    } while( true );
  }
  if (uVar19 != uVar29) {
    do {
      while( true ) {
        uVar19 = uVar19 + 1;
        if (uVar29 <= uVar19) break;
        if (!SBORROW1('\0',*(char *)((ulonglong)(uVar19 & 0xf) +
                                    (ulonglong)(uVar19 >> 4) * 400 + lVar31)))
        goto code_r0x0001411588d9;
      }
    } while (uVar19 != uVar29);
    goto code_r0x0001411588d6;
  }
  goto code_r0x0001411588b0;
code_r0x00014115877d:
  uVar30 = uVar30 + 1;
  puVar24 = puVar24 + 3;
  if (uStack_70 == uVar30) goto code_r0x00014115869d;
  goto code_r0x00014115870c;
code_r0x000141158870:
  lVar16 = *(longlong *)(puVar22 + 4);
code_r0x000141158874:
  lVar16 = (ulonglong)uVar12 * 400 + lVar16;
  *(undefined1 *)((ulonglong)uVar17 + lVar16) = 0x80;
  plVar6 = *(longlong **)(lVar16 + 0x20 + (ulonglong)uVar17 * 0x18);
  if (plVar6 != (longlong *)0x0) {
    LOCK();
    plVar1 = plVar6 + 1;
    *(int *)plVar1 = (int)*plVar1 + -1;
    UNLOCK();
    if ((int)*plVar1 == 0) {
      (**(code **)(*plVar6 + 8))(plVar6);
      LOCK();
      piVar2 = (int *)((longlong)plVar6 + 0xc);
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      if (*piVar2 == 0) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
      }
    }
  }
  puVar22[1] = puVar22[1] - 1;
  uVar17 = *puVar22;
  lVar31 = *(longlong *)(puVar22 + 4);
  uVar29 = uVar17 * 0x10;
  if (uVar19 == uVar29) {
code_r0x0001411588b0:
    uVar29 = uVar19;
  }
  else {
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar19 & 0xf) +
                                  (ulonglong)(uVar19 >> 4) * 400 + lVar31)))
      goto code_r0x0001411588d9;
      uVar19 = uVar19 + 1;
    } while (uVar29 != uVar19);
code_r0x0001411588d6:
    uVar19 = uVar29;
    uVar29 = uVar19;
  }
code_r0x0001411588d9:
  lVar18 = (ulonglong)((uVar19 & 0xf) * 0x18) + (ulonglong)(uVar19 >> 4) * 400;
  lVar16 = lVar31 + 0x10 + lVar18;
  if (lVar18 == (ulonglong)(uVar17 & 0xfffffff) * 400) goto code_r0x0001411583b0;
  goto code_r0x0001411585a3;
}

