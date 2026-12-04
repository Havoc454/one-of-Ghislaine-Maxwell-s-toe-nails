/* 144762880 | Ghidra decompilation */

void FUN_144762880(longlong param_1)

{
  uint *puVar1;
  ulonglong *puVar2;
  undefined1 auVar3 [16];
  byte bVar4;
  undefined1 auVar5 [16];
  ushort uVar6;
  char cVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  longlong *plVar15;
  uint uVar16;
  longlong lVar17;
  uint uVar18;
  bool bVar19;
  bool bVar20;
  undefined1 auVar21 [16];
  undefined8 uStack_48;
  
  lVar11 = FUN_144e6ea40(*(undefined4 *)(*(longlong *)(param_1 + 0x10) + 0x9c));
  if (lVar11 != 0) {
    lVar11 = AddressAt_40_144e6e9f0(lVar11);
    cVar7 = FUN_14044d3a0(lVar11,0xb558e713);
    if (cVar7 != '\0') {
      puVar1 = (uint *)(lVar11 + 0x4070);
      puVar2 = (ulonglong *)(lVar11 + 0x4080);
      uVar13 = *(uint *)(lVar11 + 0x4070);
      do {
        while (uVar12 = uVar13, (uVar12 & 0x10000ff) != 0) {
          LOCK();
          uVar18 = *puVar1;
          if (uVar12 == uVar18) {
            *puVar1 = uVar12 + 0x10000;
            uVar13 = uVar12;
          }
          else {
            uVar13 = uVar18;
          }
          UNLOCK();
          if (uVar12 == uVar18) {
            uVar13 = (uint)(*puVar2 >> 7) & 0xffffff;
            uVar9 = *puVar2;
            if ((*puVar2 >> 7 & 0xffffff) != 0) {
              do {
                if ((longlong)uVar9 < 0x100000000) {
                  uVar8 = *puVar2;
                }
                else {
                  LOCK();
                  if (uVar9 == *puVar2) {
                    *puVar2 = uVar9 - 0x100000000;
                    uVar8 = uVar9;
                  }
                  else {
                    uVar8 = *puVar2;
                  }
                  UNLOCK();
                  if (uVar9 == uVar8) goto code_r0x0001402192c1;
                }
                uVar13 = uVar13 - 1;
                uVar9 = uVar8;
              } while (uVar13 != 0);
            }
            uVar9 = *puVar2;
            do {
              uStack_48 = uVar9;
              while ((longlong)uStack_48 < 0x100000000) {
                cVar7 = FUN_140006180(puVar2,1,&uStack_48);
                if (cVar7 != '\0') goto code_r0x0001402192c1;
              }
              LOCK();
              if (uStack_48 == *puVar2) {
                *puVar2 = uStack_48 - 0x100000000;
                uVar9 = uStack_48;
              }
              else {
                uVar9 = *puVar2;
              }
              UNLOCK();
            } while (uStack_48 != uVar9);
code_r0x0001402192c1:
            uVar13 = uVar12;
          }
        }
        LOCK();
        uVar13 = *puVar1;
        bVar19 = uVar12 == uVar13;
        if (bVar19) {
          *puVar1 = uVar12 | 0x1000000;
        }
        else {
          uVar12 = uVar13;
        }
        UNLOCK();
        uVar13 = uVar12;
      } while (!bVar19);
      uVar13 = *(uint *)(lVar11 + 0x1850);
      if (uVar13 == 0) {
        lVar10 = *(longlong *)(lVar11 + 0x1860);
      }
      else {
        lVar10 = *(longlong *)(lVar11 + 0x1860);
        uVar12 = 0x3d3d02;
        auVar21[8] = 0x78;
        auVar21._0_8_ = 0x7878787878787878;
        auVar21[9] = 0x78;
        auVar21[10] = 0x78;
        auVar21[0xb] = 0x78;
        auVar21[0xc] = 0x78;
        auVar21[0xd] = 0x78;
        auVar21[0xe] = 0x78;
        auVar21[0xf] = 0x78;
        while( true ) {
          uVar12 = uVar12 & uVar13 - 1;
          auVar3 = *(undefined1 (*) [16])(lVar10 + (ulonglong)uVar12 * 0xd0);
          auVar5 = vpcmpeqb_avx(auVar3,auVar21);
          uVar6 = (ushort)(SUB161(auVar5 >> 7,0) & 1) | (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
                  (ushort)(SUB161(auVar5 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar5 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar5 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar5 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar5 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar5 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar5 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar5 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar5 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar5 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar5 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar5 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar5[0xf] >> 7) << 0xf;
          if (uVar6 != 0) {
            lVar17 = (ulonglong)uVar12 * 0xd0 + lVar10;
            uVar18 = (uint)uVar6;
            do {
              uVar16 = 0;
              for (uVar14 = uVar18; (uVar14 & 1) == 0; uVar14 = uVar14 >> 1 | 0x80000000) {
                uVar16 = uVar16 + 1;
              }
              if ((*(int *)(lVar17 + 0x14 + (ulonglong)uVar16 * 0xc) == 0) &&
                 (*(int *)(lVar17 + 0x10 + (ulonglong)uVar16 * 0xc) == -0x4aa718ed)) {
                uVar16 = uVar16 | uVar12 << 4;
                if (uVar16 == 0xffffffff) goto code_r0x0001402193a5;
                uVar18 = uVar13 * 0x10;
                uVar12 = uVar16;
                goto joined_r0x0001402193fe;
              }
              uVar18 = uVar18 - 1 & uVar18;
            } while (uVar18 != 0);
          }
          auVar3 = vpsignb_avx(auVar3,auVar3);
          if ((((((((((((((((SUB161(auVar3 >> 7,0) & 1) != 0 || (SUB161(auVar3 >> 0xf,0) & 1) != 0)
                          || (SUB161(auVar3 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar3 >> 0x1f,0) & 1) != 0) || (SUB161(auVar3 >> 0x27,0) & 1) != 0
                        ) || (SUB161(auVar3 >> 0x2f,0) & 1) != 0) ||
                      (SUB161(auVar3 >> 0x37,0) & 1) != 0) || (SUB161(auVar3 >> 0x3f,0) & 1) != 0)
                    || (SUB161(auVar3 >> 0x47,0) & 1) != 0) || (SUB161(auVar3 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar3 >> 0x57,0) & 1) != 0) || (SUB161(auVar3 >> 0x5f,0) & 1) != 0) ||
                (SUB161(auVar3 >> 0x67,0) & 1) != 0) || (SUB161(auVar3 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar3 >> 0x77,0) & 1) != 0) || auVar3[0xf] < '\0') break;
          uVar12 = uVar12 + 1;
        }
      }
code_r0x0001402193a5:
      uVar12 = uVar13 << 4;
      uVar14 = uVar12;
code_r0x0001402193ad:
      lVar17 = (ulonglong)(uVar12 >> 4) * 0xd0;
      uVar9 = (ulonglong)((uVar12 & 0xf) * 0xc);
      if (lVar17 + uVar9 != (ulonglong)(uVar13 & 0xfffffff) * 0xd0) {
        bVar4 = *(byte *)(lVar10 + lVar17 + 0x19 + uVar9);
        while ((uVar13 = uVar14, uVar12 != uVar14 &&
               (uVar13 = uVar12,
               SBORROW1('\0',*(char *)((ulonglong)(uVar12 & 0xf) +
                                      (ulonglong)(uVar12 >> 4) * 0xd0 + lVar10))))) {
          uVar12 = uVar12 + 1;
        }
        FUN_14138e620(lVar11 + 0x1850,uVar13);
        if (((bVar4 & 6) != 0) && ((ulonglong)*(uint *)(lVar11 + 4) != 0)) {
          lVar10 = *(longlong *)(lVar11 + 8);
          lVar17 = 0;
          do {
            if (((*(int *)(lVar10 + lVar17) == -0x4aa718ed) &&
                ((*(byte *)(lVar10 + 5 + lVar17) & 1) != 0)) &&
               (*(char *)(lVar10 + 4 + lVar17) < '\0')) {
              FUN_140437e10(lVar11,0xb558e713,0);
              break;
            }
            lVar17 = lVar17 + 0x18;
          } while ((ulonglong)*(uint *)(lVar11 + 4) * 0x18 != lVar17);
        }
      }
      uVar13 = *puVar1;
      do {
        LOCK();
        uVar12 = *puVar1;
        bVar19 = uVar13 == uVar12;
        if (bVar19) {
          *puVar1 = uVar13 & 0xfeffffff;
        }
        else {
          uVar13 = uVar12;
        }
        UNLOCK();
      } while (!bVar19);
      if ((uVar13 & 0xff0000) == 0) {
        if ((uVar13 & 0xff00) != 0) {
          uVar13 = *puVar1;
          do {
            LOCK();
            uVar12 = *puVar1;
            bVar19 = uVar13 == uVar12;
            if (bVar19) {
              *puVar1 = uVar13 & 0xffff00ff;
            }
            else {
              uVar13 = uVar12;
            }
            UNLOCK();
          } while (!bVar19);
          uVar13 = uVar13 >> 8 & 0xff;
          if (uVar13 != 0) {
            plVar15 = (longlong *)(lVar11 + 0x4078);
            lVar11 = *(longlong *)(lVar11 + 0x4078);
            while( true ) {
              while (lVar11 < 0) {
                cVar7 = FUN_1400062d0(plVar15,uVar13,(longlong)register0x00000020 + -0x38);
                if (cVar7 != '\0') {
                  return;
                }
              }
              LOCK();
              if (lVar11 == *plVar15) {
                *plVar15 = lVar11 + ((ulonglong)uVar13 << 0x20);
                lVar10 = lVar11;
              }
              else {
                lVar10 = *plVar15;
              }
              UNLOCK();
              if (lVar11 == lVar10) break;
              lVar11 = lVar10;
            }
          }
        }
      }
      else {
        uVar13 = uVar13 & 0xfeffffff;
        plVar15 = (longlong *)(lVar11 + 0x4080);
        do {
          if ((uVar13 & 0xff0000) == 0) {
            return;
          }
          LOCK();
          bVar19 = uVar13 == *puVar1;
          if (bVar19) {
            *puVar1 = uVar13 - 0x10000;
            uVar12 = uVar13;
          }
          else {
            uVar12 = *puVar1;
          }
          UNLOCK();
          if (bVar19) {
            lVar11 = *plVar15;
            do {
              while (-1 < lVar11) {
                LOCK();
                if (lVar11 == *plVar15) {
                  *plVar15 = lVar11 + 0x100000000;
                  lVar10 = lVar11;
                }
                else {
                  lVar10 = *plVar15;
                }
                UNLOCK();
                bVar20 = lVar11 == lVar10;
                lVar11 = lVar10;
                if (bVar20) goto code_r0x00014046570e;
              }
              cVar7 = FUN_1400062d0(plVar15,1,(longlong)register0x00000020 + -0x38);
            } while (cVar7 == '\0');
          }
          else {
            uVar13 = uVar12;
          }
code_r0x00014046570e:
        } while (!bVar19);
      }
      return;
    }
  }
  return;
joined_r0x0001402193fe:
  uVar14 = uVar12;
  if (uVar16 == uVar18) goto code_r0x0001402193ad;
  uVar12 = uVar16;
  uVar14 = uVar18;
  if (!SBORROW1('\0',*(char *)((ulonglong)(uVar16 & 0xf) + (ulonglong)(uVar16 >> 4) * 0xd0 + lVar10)
               )) goto code_r0x0001402193ad;
  uVar16 = uVar16 + 1;
  uVar12 = uVar18;
  goto joined_r0x0001402193fe;
}

