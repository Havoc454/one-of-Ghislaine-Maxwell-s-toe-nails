/* 1439c5ea0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1439c5ea0(undefined8 param_1,longlong param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong in_RAX;
  int iVar15;
  uint uVar16;
  int iVar17;
  longlong lVar18;
  byte bVar19;
  ulonglong uVar20;
  bool bVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined1 auVar24 [64];
  float fVar25;
  undefined1 auVar26 [64];
  float fVar27;
  float fVar28;
  undefined1 auStack_c8 [52];
  undefined4 uStack_94;
  undefined *puStack_50;
  
  lVar18 = lRam0000000149c35060;
  uVar2 = *(uint *)(param_2 + 0x20);
  if ((lRam0000000149c34f80 != 0) && (cRam0000000149c377f8 == '\x01')) {
    puStack_50 = &UNK_1443b45d2;
    cVar4 = FUN_142d67370(lRam0000000149c35060 + 0x29ed0,0x149c374e4);
    if ((int)uVar2 < 2) {
      if (cVar4 == '\0') {
        iVar7 = *(int *)(lVar18 + 0x109d0) / 2;
        uVar8 = *(int *)(lVar18 + 0x109d0) % 2;
        uVar16 = uVar8;
        if ((int)uVar2 < (int)uVar8) {
          uVar16 = uVar2;
        }
        uVar16 = (~((int)(uVar2 - uVar8) >> 0x1f) & uVar2 - uVar8) * iVar7 + uVar16 * (iVar7 + 1);
        uVar8 = (uint)((int)uVar2 < (int)uVar8) + iVar7 + uVar16;
        lVar18 = (ulonglong)uVar2 * 0xc;
        *(undefined8 *)(lVar18 + 0x149c377ac) = 0xbf800000ffffffff;
        *(undefined1 *)(lVar18 + 0x149c377a8) = 1;
        uVar10 = FUN_140847500();
        lVar13 = lRam0000000149c35060;
        if ((char)uVar10 != '\0') {
          if (iRam0000000149c37724 < 0) {
            fVar27 = 0.0;
          }
          else {
            fVar27 = *(float *)(lRam0000000149c350b8 + 0x34);
          }
          uVar11 = FUN_1405b8590(uRam0000000149c374e0);
          uVar2 = uRam0000000149c3773c;
          uVar10 = uVar11;
          if ((int)uVar16 < (int)uVar8) {
            fVar28 = 0.0;
            uVar6 = uRam0000000149c3773c >> 10 & 1;
            do {
              lVar9 = (ulonglong)uVar16 * 0x120;
              lVar14 = lVar13 + 0x79d0 + lVar9;
              uVar10 = (**(code **)(*(longlong *)(lVar13 + 0x79d0 + lVar9) + 0x10))(lVar14);
              if (((char)uVar10 != '\0') &&
                 (uVar10 = FUN_14523d840(*(undefined8 *)(lVar14 + 0x108),
                                         *(undefined8 *)(lVar14 + 0x110)), (char)uVar10 != '\0')) {
                uVar5 = FUN_144edb0d0(0x149c34f90,lVar14,
                                      *(undefined4 *)(lRam0000000149c37770 + (ulonglong)uVar16 * 4))
                ;
                uVar3 = uRam0000000149c377a4;
                uVar10 = (ulonglong)uVar5 * 0x10;
                if (*(char *)(_DAT_149c3a908 + 0xc + uVar10) == '\x01') {
                  auVar24 = ZEXT464(uRam0000000149c377a4);
                  FUN_1453485c0(auStack_c8,0x149c34f90,lVar14);
                  auVar26 = ZEXT464(*(uint *)(lVar18 + 0x149c377b0));
                  bVar19 = (byte)uVar2;
                  iVar7 = FUN_145348500(*(uint *)(lVar18 + 0x149c377b0),auVar24._0_8_,uVar6,
                                        bVar19 >> 7);
                  uStack_94 = auVar26._0_4_;
                  if (iVar7 != -1) {
                    uStack_94 = auVar24._0_4_;
                  }
                  uVar22 = FUN_145348760(0x149c34f90,auStack_c8,uVar11);
                  cVar4 = FUN_1453484f0();
                  if (((cVar4 != '\0') && (lRam0000000149c350c8 != 0)) &&
                     (lVar9 = FUN_1453486d0(lRam0000000149c350c8,*(undefined4 *)(lVar14 + 0x90)),
                     lVar9 != 0)) {
                    *(int *)(lVar9 + 0x4c) = (int)uVar22;
                  }
                  uVar23 = auVar24._0_8_;
                  if (*(int *)(lVar18 + 0x149c377ac) != -1) {
                    uVar10 = FUN_145348500(uVar22,*(undefined4 *)(lVar18 + 0x149c377b0),uVar6,
                                           bVar19 >> 7);
                    uVar23 = auVar24._0_8_;
                    if ((int)uVar10 != -1) goto code_r0x000140073b55;
                  }
                  uVar10 = (ulonglong)((char)bVar19 < '\0');
                  fVar25 = (float)uVar22;
                  if (((char)bVar19 >= '\0' || fVar28 <= fVar25) && (fVar27 <= fVar25)) {
                    *(undefined4 *)(lVar18 + 0x149c377ac) = *(undefined4 *)(lVar14 + 0x90);
                    *(float *)(lVar18 + 0x149c377b0) = fVar25;
                    uVar10 = FUN_145348500(uVar22,uVar23,uVar6,bVar19 >> 7);
                    if ((int)uVar10 == -1) {
                      LOCK();
                      if (uVar3 == uRam0000000149c377a4) {
                        uRam0000000149c377a4 = (uint)uVar22;
                      }
                      else {
                        uVar3 = uRam0000000149c377a4;
                      }
                      uVar10 = (ulonglong)uVar3;
                      UNLOCK();
                    }
                  }
                }
              }
code_r0x000140073b55:
              uVar16 = uVar16 + 1;
            } while (uVar8 != uVar16);
          }
        }
        return uVar10;
      }
      bVar21 = cRam0000000149c37504 == '\x01';
      puVar1 = (undefined1 *)((ulonglong)uVar2 * 0xc + 0x149c377a8);
      in_RAX = 0xbf800000ffffffff;
      *(undefined8 *)((ulonglong)uVar2 * 0xc + 0x149c377ac) = 0xbf800000ffffffff;
      *puVar1 = 1;
      if (((bVar21) && (iRam0000000149c374e4 <= iRam0000000149c374e8)) &&
         (in_RAX = (ulonglong)uRam0000000149c374f0, iVar7 = iRam0000000149c374e4,
         iVar15 = iRam0000000149c374e8, iRam0000000149c374ec <= (int)uRam0000000149c374f0)) {
        do {
          iVar17 = iRam0000000149c374ec;
          if (iRam0000000149c374ec <= (int)in_RAX) {
            do {
              uVar16 = (iVar7 - *(int *)(lVar18 + 0x29edc)) +
                       ((*(int *)(lVar18 + 0x29ee0) - *(int *)(lVar18 + 0x29edc)) + 1) *
                       (iVar17 - *(int *)(lVar18 + 0x29ee4));
              if ((int)uVar16 % 2 == uVar2) {
                if (0 < *(int *)(*(longlong *)(lVar18 + 0x29f18) + 0x10 + (ulonglong)uVar16 * 0x28))
                {
                  puStack_50 = &UNK_1443b46a6;
                  FUN_140847270(puVar1,*(undefined8 *)
                                        (*(longlong *)(lVar18 + 0x29f18) + (ulonglong)uVar16 * 0x28)
                               );
                  in_RAX = (ulonglong)uRam0000000149c374f0;
                }
              }
              bVar21 = iVar17 < (int)in_RAX;
              iVar17 = iVar17 + 1;
            } while (bVar21);
            iVar15 = iRam0000000149c374e8;
          }
          bVar21 = iVar7 < iVar15;
          iVar7 = iVar7 + 1;
        } while (bVar21);
      }
      if (((uVar2 == 0) && (cRam0000000149c37505 == '\x01')) && (0 < *(int *)(lVar18 + 0x29f30))) {
        lVar18 = *(longlong *)(lVar18 + 0x29f20);
        uVar10 = FUN_140847500();
        if ((char)uVar10 != '\0') {
          if (iRam0000000149c37724 < 0) {
            fVar27 = 0.0;
          }
          else {
            fVar27 = *(float *)(lRam0000000149c350b8 + 0x34);
          }
          uVar11 = FUN_1405b8590(uRam0000000149c374e0);
          uVar2 = uRam0000000149c3773c;
          uVar10 = uVar11;
          if (lVar18 != 0) {
            fVar28 = 0.0;
            uVar16 = uRam0000000149c3773c >> 10 & 1;
            do {
              plVar12 = (longlong *)FUN_1408474e0(lVar18);
              lVar18 = plVar12[0x11];
              uVar10 = (**(code **)(*plVar12 + 0x10))(plVar12);
              if (((char)uVar10 != '\0') &&
                 (uVar10 = FUN_14523d840(plVar12[0x21],plVar12[0x22]), (char)uVar10 != '\0')) {
                uVar6 = FUN_144edb0d0(0x149c34f90,plVar12,
                                      *(undefined4 *)
                                       (lRam0000000149c37770 +
                                       (ulonglong)*(ushort *)(plVar12 + 0x12) * 4));
                uVar8 = uRam0000000149c377a4;
                uVar10 = (ulonglong)uVar6 * 0x10;
                if (*(char *)(_DAT_149c3a908 + 0xc + uVar10) == '\x01') {
                  auVar24 = ZEXT464(uRam0000000149c377a4);
                  FUN_1453485c0(auStack_c8,0x149c34f90,plVar12);
                  auVar26 = ZEXT464((uint)fRam0000000149c377b0);
                  bVar19 = (byte)uVar2;
                  iVar7 = FUN_145348500(fRam0000000149c377b0,auVar24._0_8_,uVar16,bVar19 >> 7);
                  uStack_94 = auVar26._0_4_;
                  if (iVar7 != -1) {
                    uStack_94 = auVar24._0_4_;
                  }
                  uVar22 = FUN_145348760(0x149c34f90,auStack_c8,uVar11);
                  cVar4 = FUN_1453484f0();
                  if (((cVar4 != '\0') && (lRam0000000149c350c8 != 0)) &&
                     (lVar13 = FUN_1453486d0(lRam0000000149c350c8,(int)plVar12[0x12]), lVar13 != 0))
                  {
                    *(int *)(lVar13 + 0x4c) = (int)uVar22;
                  }
                  uVar23 = auVar24._0_8_;
                  if (iRam0000000149c377ac != -1) {
                    uVar10 = FUN_145348500(uVar22,fRam0000000149c377b0,uVar16,bVar19 >> 7);
                    uVar23 = auVar24._0_8_;
                    if ((int)uVar10 != -1) goto code_r0x00014084740a;
                  }
                  uVar10 = (ulonglong)((char)bVar19 < '\0');
                  fVar25 = (float)uVar22;
                  if (((char)bVar19 >= '\0' || fVar28 <= fVar25) && (fVar27 <= fVar25)) {
                    iRam0000000149c377ac = (int)plVar12[0x12];
                    fRam0000000149c377b0 = fVar25;
                    uVar10 = FUN_145348500(uVar22,uVar23,uVar16,bVar19 >> 7);
                    if ((int)uVar10 == -1) {
                      LOCK();
                      if (uVar8 == uRam0000000149c377a4) {
                        uRam0000000149c377a4 = (uint)uVar22;
                      }
                      else {
                        uVar8 = uRam0000000149c377a4;
                      }
                      uVar10 = (ulonglong)uVar8;
                      UNLOCK();
                    }
                  }
                }
              }
code_r0x00014084740a:
            } while (lVar18 != 0);
          }
        }
        return uVar10;
      }
    }
    else {
      if (cVar4 == '\0') {
        iVar7 = uVar2 * 0x30 + -0x60;
        iVar15 = uVar2 * 0x30 + -0x30;
        lVar18 = (ulonglong)uVar2 * 0xc;
        *(undefined8 *)(lVar18 + 0x149c377ac) = 0xbf800000ffffffff;
        *(undefined1 *)(lVar18 + 0x149c377a8) = 0;
        uVar10 = FUN_140a0c340();
        lVar13 = lRam0000000149c35060;
        if ((char)uVar10 != '\0') {
          if (iRam0000000149c37724 < 0) {
            fVar27 = 0.0;
          }
          else {
            fVar27 = *(float *)(lRam0000000149c350b8 + 0x34);
          }
          uVar11 = FUN_1405b8590(uRam0000000149c374e0);
          uVar2 = uRam0000000149c3773c;
          iVar17 = iVar15 - iVar7;
          uVar10 = uVar11;
          if (iVar17 != 0 && iVar7 <= iVar15) {
            uVar20 = (ulonglong)iVar7;
            fVar28 = 0.0;
            uVar16 = uRam0000000149c3773c >> 10 & 1;
            lVar13 = uVar20 * 0x110 + 0x370 + lVar13;
            do {
              iVar7 = FUN_145348550(0x149c34f90,lVar13,
                                    *(undefined4 *)
                                     (lRam0000000149c37788 + (uVar20 & 0xffffffff) * 4));
              uVar8 = uRam0000000149c377a4;
              uVar10 = (ulonglong)(uint)(iVar7 << 4);
              if (*(char *)(_DAT_149c3a908 + 0xc + uVar10) == '\x01') {
                auVar24 = ZEXT464(uRam0000000149c377a4);
                FUN_1453485c0(auStack_c8,0x149c34f90,lVar13);
                auVar26 = ZEXT464(*(uint *)(lVar18 + 0x149c377b0));
                bVar19 = (byte)uVar2;
                iVar7 = FUN_145348500(*(uint *)(lVar18 + 0x149c377b0),auVar24._0_8_,uVar16,
                                      bVar19 >> 7);
                uStack_94 = auVar26._0_4_;
                if (iVar7 != -1) {
                  uStack_94 = auVar24._0_4_;
                }
                uVar22 = FUN_145348760(0x149c34f90,auStack_c8,uVar11);
                cVar4 = FUN_1453484f0();
                if (((cVar4 != '\0') && (lRam0000000149c350c8 != 0)) &&
                   (lVar14 = FUN_1453486d0(lRam0000000149c350c8,*(undefined4 *)(lVar13 + 0x90)),
                   lVar14 != 0)) {
                  *(int *)(lVar14 + 0x4c) = (int)uVar22;
                }
                uVar23 = auVar24._0_8_;
                if (*(int *)(lVar18 + 0x149c377ac) != -1) {
                  uVar10 = FUN_145348500(uVar22,*(undefined4 *)(lVar18 + 0x149c377b0),uVar16,
                                         bVar19 >> 7);
                  uVar23 = auVar24._0_8_;
                  if ((int)uVar10 != -1) goto code_r0x00014061cc01;
                }
                uVar10 = (ulonglong)((char)bVar19 < '\0');
                fVar25 = (float)uVar22;
                if (((char)bVar19 >= '\0' || fVar28 <= fVar25) && (fVar27 <= fVar25)) {
                  *(undefined4 *)(lVar18 + 0x149c377ac) = *(undefined4 *)(lVar13 + 0x90);
                  *(float *)(lVar18 + 0x149c377b0) = fVar25;
                  uVar10 = FUN_145348500(uVar22,uVar23,uVar16,bVar19 >> 7);
                  if ((int)uVar10 == -1) {
                    LOCK();
                    if (uVar8 == uRam0000000149c377a4) {
                      uRam0000000149c377a4 = (uint)uVar22;
                    }
                    else {
                      uVar8 = uRam0000000149c377a4;
                    }
                    uVar10 = (ulonglong)uVar8;
                    UNLOCK();
                  }
                }
              }
code_r0x00014061cc01:
              uVar20 = uVar20 + 1;
              lVar13 = lVar13 + 0x110;
              iVar17 = iVar17 + -1;
            } while (iVar17 != 0);
          }
        }
        return uVar10;
      }
      bVar21 = cRam0000000149c37504 == '\x01';
      puVar1 = (undefined1 *)((ulonglong)uVar2 * 0xc + 0x149c377a8);
      in_RAX = 0xbf800000ffffffff;
      *(undefined8 *)((ulonglong)uVar2 * 0xc + 0x149c377ac) = 0xbf800000ffffffff;
      *puVar1 = 0;
      if (((bVar21) && (iRam0000000149c374e4 <= iRam0000000149c374e8)) &&
         (in_RAX = (ulonglong)uRam0000000149c374f0, iVar7 = iRam0000000149c374e4,
         iVar15 = iRam0000000149c374e8, iRam0000000149c374ec <= (int)uRam0000000149c374f0)) {
        do {
          iVar17 = iRam0000000149c374ec;
          if (iRam0000000149c374ec <= (int)in_RAX) {
            do {
              uVar16 = (iVar7 - *(int *)(lVar18 + 0x29edc)) +
                       ((*(int *)(lVar18 + 0x29ee0) - *(int *)(lVar18 + 0x29edc)) + 1) *
                       (iVar17 - *(int *)(lVar18 + 0x29ee4));
              if (((int)uVar16 % 2 == uVar2 - 2) &&
                 (lVar13 = (ulonglong)uVar16 * 0x28 + *(longlong *)(lVar18 + 0x29f18),
                 0 < *(int *)(lVar13 + 0x14))) {
                puStack_50 = &UNK_1443b47d6;
                FUN_140a0c0e0(puVar1,*(undefined8 *)(lVar13 + 8));
                in_RAX = (ulonglong)uRam0000000149c374f0;
              }
              bVar21 = iVar17 < (int)in_RAX;
              iVar17 = iVar17 + 1;
            } while (bVar21);
            iVar15 = iRam0000000149c374e8;
          }
          bVar21 = iVar7 < iVar15;
          iVar7 = iVar7 + 1;
        } while (bVar21);
      }
      if (((uVar2 == 2) && (cRam0000000149c37505 == '\x01')) && (0 < *(int *)(lVar18 + 0x29f34))) {
        lVar18 = *(longlong *)(lVar18 + 0x29f28);
        uVar10 = FUN_140a0c340();
        if ((char)uVar10 != '\0') {
          if (iRam0000000149c37724 < 0) {
            fVar27 = 0.0;
          }
          else {
            fVar27 = *(float *)(lRam0000000149c350b8 + 0x34);
          }
          uVar11 = FUN_1405b8590(uRam0000000149c374e0);
          uVar2 = uRam0000000149c3773c;
          uVar10 = uVar11;
          if (lVar18 != 0) {
            fVar28 = 0.0;
            uVar16 = uRam0000000149c3773c >> 10 & 1;
            do {
              lVar13 = FUN_140a0c320(lVar18);
              lVar18 = *(longlong *)(lVar13 + 0x88);
              iVar7 = FUN_145348550(0x149c34f90,lVar13,
                                    *(undefined4 *)
                                     (lRam0000000149c37788 +
                                     (ulonglong)*(ushort *)(lVar13 + 0x90) * 4));
              uVar8 = uRam0000000149c377a4;
              uVar10 = (ulonglong)(uint)(iVar7 << 4);
              if (*(char *)(_DAT_149c3a908 + 0xc + uVar10) == '\x01') {
                auVar24 = ZEXT464(uRam0000000149c377a4);
                FUN_1453485c0(auStack_c8,0x149c34f90,lVar13);
                auVar26 = ZEXT464((uint)fRam0000000149c377c8);
                bVar19 = (byte)uVar2;
                iVar7 = FUN_145348500(fRam0000000149c377c8,auVar24._0_8_,uVar16,bVar19 >> 7);
                uStack_94 = auVar26._0_4_;
                if (iVar7 != -1) {
                  uStack_94 = auVar24._0_4_;
                }
                uVar22 = FUN_145348760(0x149c34f90,auStack_c8,uVar11);
                cVar4 = FUN_1453484f0();
                if (((cVar4 != '\0') && (lRam0000000149c350c8 != 0)) &&
                   (lVar14 = FUN_1453486d0(lRam0000000149c350c8,*(undefined4 *)(lVar13 + 0x90)),
                   lVar14 != 0)) {
                  *(int *)(lVar14 + 0x4c) = (int)uVar22;
                }
                uVar23 = auVar24._0_8_;
                if (iRam0000000149c377c4 != -1) {
                  uVar10 = FUN_145348500(uVar22,fRam0000000149c377c8,uVar16,bVar19 >> 7);
                  uVar23 = auVar24._0_8_;
                  if ((int)uVar10 != -1) goto code_r0x000140a0c246;
                }
                uVar10 = (ulonglong)((char)bVar19 < '\0');
                fVar25 = (float)uVar22;
                if (((char)bVar19 >= '\0' || fVar28 <= fVar25) && (fVar27 <= fVar25)) {
                  iRam0000000149c377c4 = *(int *)(lVar13 + 0x90);
                  fRam0000000149c377c8 = fVar25;
                  uVar10 = FUN_145348500(uVar22,uVar23,uVar16,bVar19 >> 7);
                  if ((int)uVar10 == -1) {
                    LOCK();
                    if (uVar8 == uRam0000000149c377a4) {
                      uRam0000000149c377a4 = (uint)uVar22;
                    }
                    else {
                      uVar8 = uRam0000000149c377a4;
                    }
                    uVar10 = (ulonglong)uVar8;
                    UNLOCK();
                  }
                }
              }
code_r0x000140a0c246:
            } while (lVar18 != 0);
          }
        }
        return uVar10;
      }
    }
  }
  return in_RAX;
}

