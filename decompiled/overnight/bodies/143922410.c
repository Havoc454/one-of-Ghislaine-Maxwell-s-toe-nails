/* 143922410 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000143d53411) */
/* WARNING: Removing unreachable block (ram,0x000143d5341e) */
/* WARNING: Removing unreachable block (ram,0x000143d5343c) */
/* WARNING: Removing unreachable block (ram,0x000143d52c07) */
/* WARNING: Removing unreachable block (ram,0x000143d52c14) */
/* WARNING: Removing unreachable block (ram,0x000143d52c32) */
/* WARNING: Removing unreachable block (ram,0x000143d53983) */
/* WARNING: Removing unreachable block (ram,0x000143d53990) */
/* WARNING: Removing unreachable block (ram,0x000143d539ae) */
/* WARNING: Removing unreachable block (ram,0x000143d52bfc) */
/* WARNING: Removing unreachable block (ram,0x000143d53406) */
/* WARNING: Removing unreachable block (ram,0x000143d53978) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_143922410(longlong param_1)

{
  uint *puVar1;
  int *piVar2;
  ulonglong *puVar3;
  ushort uVar4;
  longlong lVar5;
  char cVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  byte bVar13;
  byte bVar14;
  short sVar15;
  uint uVar16;
  ulonglong *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  int iVar20;
  ulonglong uVar21;
  undefined4 uVar22;
  byte bVar23;
  ushort uVar24;
  uint uVar25;
  uint uVar26;
  undefined4 uVar27;
  byte bVar28;
  ulonglong unaff_R13;
  uint uVar29;
  undefined7 uVar30;
  byte *pbVar31;
  longlong unaff_GS_OFFSET;
  bool bVar32;
  float fVar33;
  float fVar34;
  ulonglong uStack_90;
  byte bStack_85;
  uint uStack_84;
  ulonglong *puStack_80;
  uint uStack_78;
  uint uStack_74;
  byte *pbStack_70;
  ulonglong uStack_68;
  undefined4 uStack_5c;
  
  puVar17 = (ulonglong *)(*(ulonglong *)(param_1 + 8) & 0xfffffffffffffff0);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
    pbVar31 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x138b);
    bVar28 = *pbVar31;
    if (*(char *)((*(longlong **)(unaff_GS_OFFSET + 0x58))[__tls_index] + 8) != '\0')
    goto code_r0x000143d52b0f;
    FUN_1455db994();
    lVar11 = *(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8);
    *pbVar31 = 1;
    uVar21 = puVar17[6];
    if (*(char *)(lVar11 + 8) != '\0') {
      uVar7 = 0;
      puStack_80 = (ulonglong *)0x0;
      bVar23 = 1;
      bVar32 = false;
      if ((char)uVar21 == '\x02') goto code_r0x000143d52b24;
      goto code_r0x000143d52e15;
    }
    FUN_1455db994();
    if ((char)uVar21 == '\x02') {
      bVar23 = *pbVar31;
      goto code_r0x000143d52b24;
    }
code_r0x000143d52e07:
    puStack_80 = (ulonglong *)0x0;
    uVar7 = 0;
code_r0x000143d52e13:
    bVar32 = false;
  }
  else {
    pbVar31 = (byte *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x138b);
    bVar28 = *pbVar31;
code_r0x000143d52b0f:
    *pbVar31 = 1;
    bVar23 = 1;
    if ((char)puVar17[6] != '\x02') goto code_r0x000143d52e07;
code_r0x000143d52b24:
    puStack_80 = puVar17;
    uVar7 = FUN_144db7a10(*(undefined4 *)((longlong)puVar17 + 0x9c));
    bVar32 = false;
    if ((uVar7 != 0) && ((bVar23 & 1) != 0)) {
      uVar21 = (ulonglong)*(ushort *)(uVar7 + 0x214);
      uVar8 = uVar21 & 0xff;
      if ((uVar8 == 0xff) ||
         ((*(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + (uVar8 >> 6) * 8) >>
           (uVar21 & 0x3f) & 1) == 0)) {
        uVar16 = (uint)*(ushort *)(uVar7 + 0x214);
        iVar20 = (uVar16 & 0xffffff00) + 0x100 + (int)uVar8;
        while( true ) {
          LOCK();
          uVar24 = *(ushort *)(uVar7 + 0x214);
          bVar32 = (ushort)uVar16 == uVar24;
          if (bVar32) {
            *(ushort *)(uVar7 + 0x214) = (ushort)iVar20;
          }
          else {
            uVar16 = (uint)uVar24;
          }
          UNLOCK();
          if (bVar32) break;
          uVar21 = (ulonglong)uVar16;
          iVar20 = uVar16 + 0x100;
        }
        uVar16 = (uint)uVar21;
        if ((ushort)uVar21 < 0x100) {
          do {
            do {
              uVar24 = (ushort)(uRam000000014a9b3da8 >> 0x20);
            } while (uVar24 == 0x40);
            uVar8 = (ulonglong)((int)uRam000000014a9b3da8 + 1) |
                    (uRam000000014a9b3da8 >> 0x30) << 0x20 |
                    (ulonglong)*(ushort *)((uRam000000014a9b3da8 >> 0x30) * 2 + 0x14a9b3d20) << 0x30
            ;
            LOCK();
            UNLOCK();
            uVar21 = uRam000000014a9b3da8 >> 0x20;
            uVar24 = uVar24 & 0xff;
            uRam000000014a9b3da8 = uVar8;
          } while (0x3f < uVar24);
          uVar16 = uVar16 | 0x100;
          LOCK();
          uVar4 = *(ushort *)(uVar7 + 0x214);
          bVar32 = (ushort)uVar16 == uVar4;
          if (bVar32) {
            *(ushort *)(uVar7 + 0x214) = uVar24 | 0x100;
          }
          else {
            uVar16 = (uint)uVar4;
          }
          UNLOCK();
          while (!bVar32) {
            LOCK();
            uVar4 = *(ushort *)(uVar7 + 0x214);
            bVar32 = (ushort)uVar16 == uVar4;
            if (bVar32) {
              *(ushort *)(uVar7 + 0x214) = (ushort)uVar16 & 0xff00 | uVar24;
            }
            else {
              uVar16 = (uint)uVar4;
            }
            UNLOCK();
          }
        }
        else {
          cVar6 = (char)uVar21;
          while (cVar6 == -1) {
            uVar21 = (ulonglong)*(ushort *)(uVar7 + 0x214);
            cVar6 = (char)*(ushort *)(uVar7 + 0x214);
          }
        }
        uVar8 = uVar21 & 0xff;
        unaff_R13 = 0;
        puVar1 = (uint *)(uVar8 * 0x18 + 0x14a9b3708);
        puVar17 = (ulonglong *)(uVar8 * 0x18 + 0x14a9b3710);
        uVar16 = *puVar1;
        pbStack_70 = pbVar31;
        do {
          while (uVar26 = uVar16, (uVar26 & 0x1ff0000) != 0) {
            LOCK();
            uVar29 = *puVar1;
            if (uVar26 == uVar29) {
              *puVar1 = uVar26 + 0x100;
              uVar16 = uVar26;
            }
            else {
              uVar16 = uVar29;
            }
            UNLOCK();
            if (uVar26 == uVar29) {
              uVar16 = (uint)(*puVar17 >> 7) & 0xffffff;
              uVar18 = *puVar17;
              if ((*puVar17 >> 7 & 0xffffff) != 0) {
                do {
                  if ((longlong)uVar18 < 0x100000000) {
                    uVar19 = *puVar17;
                  }
                  else {
                    LOCK();
                    if (uVar18 == *puVar17) {
                      *puVar17 = uVar18 - 0x100000000;
                      uVar19 = uVar18;
                    }
                    else {
                      uVar19 = *puVar17;
                    }
                    UNLOCK();
                    if (uVar18 == uVar19) goto code_r0x000143d52dbb;
                  }
                  uVar16 = uVar16 - 1;
                  uVar18 = uVar19;
                } while (uVar16 != 0);
              }
              uVar18 = *puVar17;
              do {
                uStack_90 = uVar18;
                while ((longlong)uStack_90 < 0x100000000) {
                  cVar6 = FUN_140006180(puVar17);
                  if (cVar6 != '\0') goto code_r0x000143d52dbb;
                }
                LOCK();
                if (uStack_90 == *puVar17) {
                  *puVar17 = uStack_90 - 0x100000000;
                  uVar18 = uStack_90;
                }
                else {
                  uVar18 = *puVar17;
                }
                UNLOCK();
              } while (uStack_90 != uVar18);
code_r0x000143d52dbb:
              uVar16 = uVar26;
            }
          }
          LOCK();
          uVar16 = *puVar1;
          bVar32 = uVar26 == uVar16;
          if (bVar32) {
            *puVar1 = uVar26 + 1;
          }
          else {
            uVar26 = uVar16;
          }
          UNLOCK();
          uVar16 = uVar26;
        } while (!bVar32);
        bVar32 = true;
        puVar3 = (ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + (uVar8 >> 6) * 8);
        *puVar3 = *puVar3 | 1L << (uVar21 & 0x3f);
        pbVar31 = pbStack_70;
        goto code_r0x000143d52e15;
      }
      goto code_r0x000143d52e13;
    }
  }
code_r0x000143d52e15:
  if (((*(byte *)(uVar7 + 0x4d0) & 0x20) == 0) &&
     ((6 < *(byte *)((longlong)puStack_80 + 0xfa) ||
      ((0x62U >> (*(byte *)((longlong)puStack_80 + 0xfa) & 0x1f) & 1) == 0)))) {
    unaff_R13 = 0;
    bVar23 = 0;
    uStack_74 = 0;
    puVar17 = (ulonglong *)0x0;
    uStack_5c = 0;
    uStack_68 = uStack_68 & 0xffffffff00000000;
    if ((*(byte *)(uVar7 + 0x222) & 0x10) == 0) goto code_r0x000143d52e42;
  }
  else {
code_r0x000143d52e42:
    unaff_R13 = CONCAT71((int7)(unaff_R13 >> 8),1);
    uVar9 = (**(code **)(*puStack_80 + 0x480))(puStack_80,1);
    uStack_5c = (undefined4)uVar9;
    if (((char)uVar9 == '\0') && ((*(byte *)(uVar7 + 0x4d0) & 0x20) == 0)) {
      unaff_R13 = 0;
    }
    bVar23 = *(byte *)(uVar7 + 0x224) & 1;
    uStack_68 = CONCAT44(uStack_68._4_4_,
                         (int)CONCAT71((int7)((ulonglong)uVar9 >> 8),*(undefined1 *)(uVar7 + 0x558))
                        );
    cVar6 = FUN_14528c940(*(undefined8 *)(uVar7 + 8));
    puVar17 = (ulonglong *)CONCAT71((int7)((ulonglong)puVar17 >> 8),1);
    if (cVar6 == '\0') {
      uStack_74 = (uint)CONCAT71((int7)((ulonglong)puStack_80 >> 8),
                                 (*(byte *)((longlong)puStack_80 + 0xee) & 8) == 0);
    }
    else {
      uStack_74 = 0;
    }
  }
  if (bVar32) {
    uStack_78 = (uint)unaff_R13;
    uStack_84 = (uint)puVar17;
    bVar13 = (byte)*(undefined2 *)(uVar7 + 0x214);
    bVar14 = bVar13 & 0x3f;
    puVar17 = (ulonglong *)
              (**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + (ulonglong)(bVar13 >> 6) * 8);
    *puVar17 = *puVar17 & (-2L << bVar14 | 0xfffffffffffffffeU >> 0x40 - bVar14);
    uVar21 = (ulonglong)(byte)*(undefined2 *)(uVar7 + 0x214);
    LOCK();
    piVar2 = (int *)(uVar21 * 0x18 + 0x14a9b3708);
    iVar20 = *piVar2;
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    uVar16 = iVar20 - 1;
    pbStack_70 = pbVar31;
    if ((char)uVar16 == '\0') {
      lVar11 = uVar21 * 0x18;
      puVar1 = (uint *)(lVar11 + 0x14a9b3708);
      if ((uVar16 & 0xff0000) == 0) {
        if ((uVar16 & 0xff00) != 0) {
          uVar16 = *puVar1;
          do {
            LOCK();
            uVar26 = *puVar1;
            bVar32 = uVar16 == uVar26;
            if (bVar32) {
              *puVar1 = uVar16 & 0xffff00ff;
            }
            else {
              uVar16 = uVar26;
            }
            UNLOCK();
          } while (!bVar32);
          uVar16 = uVar16 >> 8 & 0xff;
          if (uVar16 != 0) {
            puVar17 = (ulonglong *)(lVar11 + 0x14a9b3710);
            uStack_90 = *(ulonglong *)(lVar11 + 0x14a9b3710);
            do {
              while (-1 < (longlong)uStack_90) {
                LOCK();
                if (uStack_90 == *puVar17) {
                  *puVar17 = uStack_90 + ((ulonglong)uVar16 << 0x20);
                  uVar8 = uStack_90;
                }
                else {
                  uVar8 = *puVar17;
                }
                UNLOCK();
                if (uStack_90 == uVar8) goto code_r0x000143d52f23;
                uStack_90 = uVar8;
              }
              cVar6 = FUN_1400062d0(puVar17,uVar16);
            } while (cVar6 == '\0');
          }
        }
      }
      else {
        puVar17 = (ulonglong *)(lVar11 + 0x14a9b3718);
        do {
          if ((uVar16 & 0xff0000) == 0) break;
          LOCK();
          bVar32 = uVar16 == *puVar1;
          if (bVar32) {
            *puVar1 = uVar16 - 0x10000;
            uVar26 = uVar16;
          }
          else {
            uVar26 = *puVar1;
          }
          UNLOCK();
          if (bVar32) {
            uVar8 = *puVar17;
            do {
              uStack_90 = uVar8;
              while ((longlong)uStack_90 < 0) {
                cVar6 = FUN_1400062d0(puVar17,1);
                if (cVar6 != '\0') goto code_r0x000143d532aa;
              }
              LOCK();
              if (uStack_90 == *puVar17) {
                *puVar17 = uStack_90 + 0x100000000;
                uVar8 = uStack_90;
              }
              else {
                uVar8 = *puVar17;
              }
              UNLOCK();
            } while (uStack_90 != uVar8);
          }
          else {
            uVar16 = uVar26;
          }
code_r0x000143d532aa:
        } while (!bVar32);
      }
    }
code_r0x000143d52f23:
    uVar4 = *(ushort *)(uVar7 + 0x214);
    sVar15 = *(byte *)(uVar7 + 0x215) - 1;
    bVar14 = (byte)sVar15;
    LOCK();
    uVar24 = *(ushort *)(uVar7 + 0x214);
    bVar32 = uVar4 == uVar24;
    if (bVar32) {
      *(ushort *)(uVar7 + 0x214) =
           (ushort)(byte)(-(bVar14 == 0) | *(byte *)(uVar7 + 0x214)) | sVar15 * 0x100;
      uVar24 = uVar4;
    }
    uVar16 = (uint)uVar24;
    UNLOCK();
    while (!bVar32) {
      uVar24 = (ushort)uVar16 & 0xff;
      bVar14 = (char)(uVar16 >> 8) - 1;
      if (bVar14 == 0) {
        uVar24 = 0xff;
      }
      LOCK();
      uVar4 = *(ushort *)(uVar7 + 0x214);
      bVar32 = (ushort)uVar16 == uVar4;
      if (bVar32) {
        *(ushort *)(uVar7 + 0x214) = uVar24 | (ushort)bVar14 << 8;
      }
      else {
        uVar16 = (uint)uVar4;
      }
      UNLOCK();
    }
    puVar17 = (ulonglong *)(ulonglong)uStack_84;
    unaff_R13 = (ulonglong)uStack_78;
    pbVar31 = pbStack_70;
    if (bVar14 == 0) {
      uVar19 = uRam000000014a9b3da8 >> 0x20 & 0xffff;
      uVar8 = uRam000000014a9b3da8 >> 0x30;
      uVar18 = uRam000000014a9b3da8 & 0xffffffff;
      do {
        *(short *)(uVar21 * 2 + 0x14a9b3d20) = (short)uVar19;
        uVar10 = uVar18 & 0xffffffff;
        uVar18 = (uVar19 & 0xffff) << 0x20 | uVar8 << 0x30 | uVar10;
        LOCK();
        bVar32 = uVar18 == uRam000000014a9b3da8;
        if (bVar32) {
          uRam000000014a9b3da8 = uVar19 << 0x30 | uVar21 << 0x20 | uVar10;
        }
        else {
          uVar18 = uRam000000014a9b3da8;
        }
        UNLOCK();
        uVar19 = uVar18 >> 0x20;
        uVar8 = uVar18 >> 0x30;
      } while (!bVar32);
    }
  }
  if ((char)puVar17 == '\0') goto code_r0x000143d530ed;
  uVar22 = *(undefined4 *)((longlong)puStack_80 + 0x9c);
  lVar11 = FUN_144e98ba0(uVar22);
  if (lVar11 == 0) {
code_r0x000143d5307c:
    lVar11 = FUN_144dd1230();
    uVar30 = (undefined7)(uVar7 >> 8);
    if ((lVar11 == 0) || (fVar33 = (float)FUN_140461710(), fVar33 <= 0.0)) {
      puVar3 = puStack_80;
      bVar14 = 0;
      uVar7 = CONCAT71(uVar30,2);
      if (((*(byte *)((longlong)puStack_80 + 0x36) & 6) == 0) &&
         ((*(byte *)((longlong)puStack_80 + 0x31) & 0x41) == 0)) {
        cVar6 = FUN_1424e4580();
        if (cVar6 == '\0') {
          if (((bVar23 ^ 1) & (byte)uStack_74) == 1) {
            bVar32 = (byte)(*(char *)((longlong)puVar3 + 0xfa) - 7U) < 0xfe;
            bVar14 = 0;
            uVar16 = (uint)bVar32;
          }
          else {
            uVar16 = 1;
            bVar32 = true;
            bVar14 = 0;
          }
          goto code_r0x000143d530d4;
        }
        uVar7 = 0;
        bVar14 = 1;
      }
    }
    else {
      uVar7 = CONCAT71(uVar30,1);
      bVar14 = 1;
    }
    bVar32 = false;
    uVar16 = 0;
  }
  else {
    bVar32 = false;
    uVar7 = lVar11 + 0x30;
    fVar33 = (float)FUN_1452ff750(uVar7,0,0);
    fVar34 = (float)FUN_140555400(uVar7,0,0);
    if (fVar33 <= 0.0) goto code_r0x000143d5307c;
    uVar7 = CONCAT71((int7)(uVar7 >> 8),1);
    bVar14 = 1;
    uVar16 = 0;
    if (fVar34 / fVar33 <= 0.0) goto code_r0x000143d5307c;
  }
code_r0x000143d530d4:
  uVar29 = (uint)uVar7;
  bVar23 = (byte)unaff_R13 | bVar23 ^ bVar32;
  uVar21 = CONCAT71((int7)(unaff_R13 >> 8),bVar23);
  uVar26 = (uint)uVar21;
  bVar14 = (char)uVar7 != (char)uStack_68 & bVar14;
  if ((bVar14 == 0) && (bVar23 == 0)) goto code_r0x000143d530ed;
  uStack_68 = CONCAT44(uStack_68._4_4_,uVar16);
  uStack_84 = (uint)puVar17;
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  bVar23 = *pbVar31;
  lVar11 = FUN_144db7a10(*(undefined4 *)((longlong)puStack_80 + 0x9c));
  bVar32 = false;
  if (lVar11 == 0) {
code_r0x000143d5339d:
    puVar17 = (ulonglong *)(ulonglong)uStack_84;
    bVar32 = false;
    uVar27 = 0;
  }
  else {
    puVar17 = (ulonglong *)(ulonglong)uStack_84;
    uVar27 = 0;
    if (bVar23 != 0) {
      uVar22 = (undefined4)CONCAT71((uint7)(uint3)((uint)uVar22 >> 8),1);
      uVar8 = (ulonglong)*(ushort *)(lVar11 + 0x214);
      if ((uVar8 & 0xff) != 0xff) {
        uVar18 = (uVar8 & 0xff) >> 6;
        if ((*(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1390 + uVar18 * 8) >>
             (uVar8 & 0x3f) & 1) != 0) goto code_r0x000143d5339d;
        uVar7 = 1L << (uVar8 & 0x3f);
        uVar21 = *(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + uVar18 * 8);
        if ((uVar21 & uVar7) != 0) {
          *(ulonglong *)(**(longlong **)(unaff_GS_OFFSET + 0x58) + 0x1398 + uVar18 * 8) =
               ~uVar7 & uVar21;
          uVar21 = (ulonglong)(byte)*(undefined2 *)(lVar11 + 0x214);
          LOCK();
          piVar2 = (int *)(uVar21 * 0x18 + 0x14a9b3708);
          iVar20 = *piVar2;
          *piVar2 = *piVar2 + -1;
          UNLOCK();
          uVar16 = iVar20 - 1;
          bStack_85 = bVar14;
          uStack_78 = uVar26;
          uStack_74 = uVar29;
          if ((char)uVar16 == '\0') {
            lVar5 = uVar21 * 0x18;
            puVar1 = (uint *)(lVar5 + 0x14a9b3708);
            if ((uVar16 & 0xff0000) == 0) {
              if ((uVar16 & 0xff00) != 0) {
                uVar16 = *puVar1;
                do {
                  LOCK();
                  uVar26 = *puVar1;
                  bVar32 = uVar16 == uVar26;
                  if (bVar32) {
                    *puVar1 = uVar16 & 0xffff00ff;
                  }
                  else {
                    uVar16 = uVar26;
                  }
                  UNLOCK();
                } while (!bVar32);
                uVar16 = uVar16 >> 8 & 0xff;
                if (uVar16 != 0) {
                  puVar17 = (ulonglong *)(lVar5 + 0x14a9b3710);
                  uStack_90 = *(ulonglong *)(lVar5 + 0x14a9b3710);
                  do {
                    while (-1 < (longlong)uStack_90) {
                      LOCK();
                      if (uStack_90 == *puVar17) {
                        *puVar17 = uStack_90 + ((ulonglong)uVar16 << 0x20);
                        uVar7 = uStack_90;
                      }
                      else {
                        uVar7 = *puVar17;
                      }
                      UNLOCK();
                      if (uStack_90 == uVar7) goto code_r0x000143d53b67;
                      uStack_90 = uVar7;
                    }
                    cVar6 = FUN_1400062d0(puVar17,uVar16);
                  } while (cVar6 == '\0');
                }
              }
            }
            else {
              puVar17 = (ulonglong *)(lVar5 + 0x14a9b3718);
              do {
                if ((uVar16 & 0xff0000) == 0) break;
                LOCK();
                bVar32 = uVar16 == *puVar1;
                if (bVar32) {
                  *puVar1 = uVar16 - 0x10000;
                  uVar26 = uVar16;
                }
                else {
                  uVar26 = *puVar1;
                }
                UNLOCK();
                if (bVar32) {
                  uVar7 = *puVar17;
                  do {
                    uStack_90 = uVar7;
                    while ((longlong)uStack_90 < 0) {
                      cVar6 = FUN_1400062d0(puVar17,1);
                      if (cVar6 != '\0') goto code_r0x000143d53c73;
                    }
                    LOCK();
                    if (uStack_90 == *puVar17) {
                      *puVar17 = uStack_90 + 0x100000000;
                      uVar7 = uStack_90;
                    }
                    else {
                      uVar7 = *puVar17;
                    }
                    UNLOCK();
                  } while (uStack_90 != uVar7);
                }
                else {
                  uVar16 = uVar26;
                }
code_r0x000143d53c73:
              } while (!bVar32);
            }
          }
code_r0x000143d53b67:
          uVar4 = *(ushort *)(lVar11 + 0x214);
          sVar15 = *(byte *)(lVar11 + 0x215) - 1;
          bVar23 = (byte)sVar15;
          LOCK();
          uVar24 = *(ushort *)(lVar11 + 0x214);
          bVar32 = uVar4 == uVar24;
          if (bVar32) {
            *(ushort *)(lVar11 + 0x214) =
                 (ushort)(byte)(-(bVar23 == 0) | *(byte *)(lVar11 + 0x214)) | sVar15 * 0x100;
            uVar24 = uVar4;
          }
          uVar16 = (uint)uVar24;
          UNLOCK();
          while (!bVar32) {
            uVar24 = (ushort)uVar16 & 0xff;
            bVar23 = (char)(uVar16 >> 8) - 1;
            if (bVar23 == 0) {
              uVar24 = 0xff;
            }
            LOCK();
            uVar4 = *(ushort *)(lVar11 + 0x214);
            bVar32 = (ushort)uVar16 == uVar4;
            if (bVar32) {
              *(ushort *)(lVar11 + 0x214) = uVar24 | (ushort)bVar23 << 8;
            }
            else {
              uVar16 = (uint)uVar4;
            }
            UNLOCK();
          }
          if (bVar23 == 0) {
            uVar18 = uRam000000014a9b3da8 >> 0x20 & 0xffff;
            uVar7 = uRam000000014a9b3da8 >> 0x30;
            uVar8 = uRam000000014a9b3da8 & 0xffffffff;
            do {
              *(short *)(uVar21 * 2 + 0x14a9b3d20) = (short)uVar18;
              uVar19 = uVar8 & 0xffffffff;
              uVar8 = (uVar18 & 0xffff) << 0x20 | uVar7 << 0x30 | uVar19;
              LOCK();
              bVar32 = uVar8 == uRam000000014a9b3da8;
              if (bVar32) {
                uRam000000014a9b3da8 = uVar18 << 0x30 | uVar21 << 0x20 | uVar19;
              }
              else {
                uVar8 = uRam000000014a9b3da8;
              }
              UNLOCK();
              uVar18 = uVar8 >> 0x20;
              uVar7 = uVar8 >> 0x30;
            } while (!bVar32);
          }
          uVar22 = 0;
          bVar14 = bStack_85;
          uVar26 = uStack_78;
          uVar29 = uStack_74;
        }
      }
      bVar23 = *(byte *)(lVar11 + 0x215);
      bVar13 = *(byte *)(lVar11 + 0x214);
      uVar4 = *(ushort *)(lVar11 + 0x214);
      uVar16 = (uint)bVar13;
      LOCK();
      uVar24 = *(ushort *)(lVar11 + 0x214);
      bVar32 = uVar4 == uVar24;
      if (bVar32) {
        *(ushort *)(lVar11 + 0x214) = (bVar23 + 1) * 0x100 | (ushort)bVar13;
        uVar24 = uVar4;
      }
      UNLOCK();
      uVar25 = (uint)uVar24;
      if (!bVar32) {
        do {
          uVar16 = uVar25;
          uVar4 = (ushort)uVar16;
          LOCK();
          uVar24 = *(ushort *)(lVar11 + 0x214);
          if (uVar4 == uVar24) {
            *(ushort *)(lVar11 + 0x214) = uVar4 + 0x100;
            uVar25 = uVar16;
          }
          else {
            uVar25 = (uint)uVar24;
          }
          UNLOCK();
        } while (uVar4 != uVar24);
        bVar23 = (byte)(uVar16 >> 8);
      }
      puStack_80 = (ulonglong *)CONCAT44(puStack_80._4_4_,uVar22);
      if (bVar23 == 0) {
        do {
          do {
            bVar23 = (byte)(uRam000000014a9b3da8 >> 0x20);
          } while ((short)(uRam000000014a9b3da8 >> 0x20) == 0x40);
          uRam000000014a9b3da8 =
               (ulonglong)((int)uRam000000014a9b3da8 + 1) |
               (uRam000000014a9b3da8 >> 0x30) << 0x20 |
               (ulonglong)*(ushort *)((uRam000000014a9b3da8 >> 0x30) * 2 + 0x14a9b3d20) << 0x30;
          LOCK();
          UNLOCK();
          uVar24 = (ushort)bVar23;
        } while (0x3f < uVar24);
        uVar16 = uVar16 & 0xff | 0x100;
        uVar25 = uVar24 | 0x100;
        while( true ) {
          LOCK();
          uVar4 = *(ushort *)(lVar11 + 0x214);
          bVar32 = (ushort)uVar16 == uVar4;
          if (bVar32) {
            *(ushort *)(lVar11 + 0x214) = (ushort)uVar25;
          }
          else {
            uVar16 = (uint)uVar4;
          }
          UNLOCK();
          if (bVar32) break;
          uVar25 = uVar16 & 0xffffff00 | (uint)uVar24;
        }
      }
      else {
        while (bVar23 = (byte)uVar16, bVar23 == 0xff) {
          uVar16 = (uint)*(ushort *)(lVar11 + 0x214);
        }
      }
      uVar8 = (ulonglong)bVar23;
      puVar1 = (uint *)(uVar8 * 0x18 + 0x14a9b3708);
      puVar17 = (ulonglong *)(uVar8 * 0x18 + 0x14a9b3718);
      uVar16 = *puVar1;
      bStack_85 = bVar14;
      uStack_78 = uVar26;
      uStack_74 = uVar29;
      pbStack_70 = pbVar31;
      do {
        while (uVar26 = uVar16, (uVar26 & 0x10000ff) != 0) {
          LOCK();
          uVar29 = *puVar1;
          if (uVar26 == uVar29) {
            *puVar1 = uVar26 + 0x10000;
            uVar16 = uVar26;
          }
          else {
            uVar16 = uVar29;
          }
          UNLOCK();
          if (uVar26 == uVar29) {
            uVar16 = (uint)(*puVar17 >> 7) & 0xffffff;
            uVar21 = *puVar17;
            if ((*puVar17 >> 7 & 0xffffff) != 0) {
              do {
                if ((longlong)uVar21 < 0x100000000) {
                  uVar7 = *puVar17;
                }
                else {
                  LOCK();
                  if (uVar21 == *puVar17) {
                    *puVar17 = uVar21 - 0x100000000;
                    uVar7 = uVar21;
                  }
                  else {
                    uVar7 = *puVar17;
                  }
                  UNLOCK();
                  if (uVar21 == uVar7) goto code_r0x000143d5355b;
                }
                uVar16 = uVar16 - 1;
                uVar21 = uVar7;
              } while (uVar16 != 0);
            }
            uVar21 = *puVar17;
            do {
              uStack_90 = uVar21;
              while ((longlong)uStack_90 < 0x100000000) {
                cVar6 = FUN_140006180(puVar17,1,&uStack_90);
                if (cVar6 != '\0') goto code_r0x000143d5355b;
              }
              LOCK();
              if (uStack_90 == *puVar17) {
                *puVar17 = uStack_90 - 0x100000000;
                uVar21 = uStack_90;
              }
              else {
                uVar21 = *puVar17;
              }
              UNLOCK();
            } while (uStack_90 != uVar21);
code_r0x000143d5355b:
            uVar16 = uVar26;
          }
        }
        LOCK();
        uVar16 = *puVar1;
        bVar32 = uVar26 == uVar16;
        if (bVar32) {
          *puVar1 = uVar26 | 0x1000000;
        }
        else {
          uVar26 = uVar16;
        }
        UNLOCK();
        uVar16 = uVar26;
      } while (!bVar32);
      uVar21 = (ulonglong)uStack_78;
      uVar7 = (ulonglong)uStack_74;
      uVar8 = 1L << (uVar8 & 0x3f);
      lVar12 = (ulonglong)(bVar23 >> 6) * 8;
      lVar5 = **(longlong **)(unaff_GS_OFFSET + 0x58);
      puVar17 = (ulonglong *)(lVar5 + 0x1398 + lVar12);
      *puVar17 = *puVar17 | uVar8;
      puVar17 = (ulonglong *)(lVar5 + 0x1390 + lVar12);
      *puVar17 = *puVar17 | uVar8;
      puVar17 = (ulonglong *)(ulonglong)uStack_84;
      bVar32 = true;
      pbVar31 = pbStack_70;
      bVar14 = bStack_85;
      uVar27 = puStack_80._0_4_;
    }
  }
  if ((char)uVar21 == '\x01' && lVar11 != 0) {
    *(uint *)(lVar11 + 0x224) = (*(uint *)(lVar11 + 0x224) & 0xfffffffe) + (int)uStack_68;
    *(byte *)(lVar11 + 0x4d0) = *(byte *)(lVar11 + 0x4d0) & 0xdf | (char)uStack_5c << 5;
    if ((char)uStack_5c == '\0') {
      *(undefined4 *)(lVar11 + 0x450) = 0;
    }
    else {
      *(float *)(lVar11 + 0x450) = *(float *)(lVar11 + 0x450) + _DAT_14abbef4c;
      *(undefined4 *)(lVar11 + 0x454) = _DAT_14abbef40;
    }
  }
  if (bVar14 == 1 && lVar11 != 0) {
    *(char *)(lVar11 + 0x558) = (char)uVar7;
    if (!bVar32) goto code_r0x000143d530ed;
  }
  else if (!bVar32 || lVar11 == 0) goto code_r0x000143d530ed;
  lVar5 = **(longlong **)(unaff_GS_OFFSET + 0x58);
  bVar14 = (byte)*(undefined2 *)(lVar11 + 0x214);
  bVar23 = bVar14 & 0x3f;
  uVar21 = -2L << bVar23 | 0xfffffffffffffffeU >> 0x40 - bVar23;
  lVar12 = (ulonglong)(bVar14 >> 6) * 8;
  uStack_68 = lVar5 + 0x1398;
  puVar17 = (ulonglong *)(lVar5 + 0x1398 + lVar12);
  *puVar17 = *puVar17 & uVar21;
  puVar17 = (ulonglong *)(lVar5 + 0x1390 + lVar12);
  *puVar17 = *puVar17 & uVar21;
  uVar21 = (ulonglong)(byte)*(undefined2 *)(lVar11 + 0x214);
  lVar5 = uVar21 * 0x18;
  puVar1 = (uint *)(lVar5 + 0x14a9b3708);
  uVar16 = *puVar1;
  do {
    LOCK();
    uVar26 = *puVar1;
    bVar32 = uVar16 == uVar26;
    if (bVar32) {
      *puVar1 = uVar16 & 0xfeffffff;
    }
    else {
      uVar16 = uVar26;
    }
    UNLOCK();
  } while (!bVar32);
  puStack_80 = (ulonglong *)CONCAT44(puStack_80._4_4_,uVar27);
  pbStack_70 = pbVar31;
  if ((uVar16 & 0xff0000) == 0) {
    if ((uVar16 & 0xff00) != 0) {
      uVar16 = *puVar1;
      do {
        LOCK();
        uVar26 = *puVar1;
        bVar32 = uVar16 == uVar26;
        if (bVar32) {
          *puVar1 = uVar16 & 0xffff00ff;
        }
        else {
          uVar16 = uVar26;
        }
        UNLOCK();
      } while (!bVar32);
      uVar16 = uVar16 >> 8 & 0xff;
      if (uVar16 != 0) {
        puVar17 = (ulonglong *)(lVar5 + 0x14a9b3710);
        uStack_90 = *(ulonglong *)(lVar5 + 0x14a9b3710);
        do {
          while (-1 < (longlong)uStack_90) {
            LOCK();
            if (uStack_90 == *puVar17) {
              *puVar17 = uStack_90 + ((ulonglong)uVar16 << 0x20);
              uVar7 = uStack_90;
            }
            else {
              uVar7 = *puVar17;
            }
            UNLOCK();
            if (uStack_90 == uVar7) goto code_r0x000143d537d8;
            uStack_90 = uVar7;
          }
          cVar6 = FUN_1400062d0(puVar17,uVar16);
        } while (cVar6 == '\0');
      }
    }
  }
  else {
    uVar16 = uVar16 & 0xfeffffff;
    puVar17 = (ulonglong *)(lVar5 + 0x14a9b3718);
    do {
      if ((uVar16 & 0xff0000) == 0) break;
      LOCK();
      bVar32 = uVar16 == *puVar1;
      if (bVar32) {
        *puVar1 = uVar16 - 0x10000;
        uVar26 = uVar16;
      }
      else {
        uVar26 = *puVar1;
      }
      UNLOCK();
      if (bVar32) {
        uVar7 = *puVar17;
        do {
          uStack_90 = uVar7;
          while ((longlong)uStack_90 < 0) {
            cVar6 = FUN_1400062d0(puVar17,1);
            if (cVar6 != '\0') goto code_r0x000143d53757;
          }
          LOCK();
          if (uStack_90 == *puVar17) {
            *puVar17 = uStack_90 + 0x100000000;
            uVar7 = uStack_90;
          }
          else {
            uVar7 = *puVar17;
          }
          UNLOCK();
        } while (uStack_90 != uVar7);
      }
      else {
        uVar16 = uVar26;
      }
code_r0x000143d53757:
    } while (!bVar32);
  }
code_r0x000143d537d8:
  uVar4 = *(ushort *)(lVar11 + 0x214);
  sVar15 = *(byte *)(lVar11 + 0x215) - 1;
  bVar23 = (byte)sVar15;
  LOCK();
  uVar24 = *(ushort *)(lVar11 + 0x214);
  bVar32 = uVar4 == uVar24;
  if (bVar32) {
    *(ushort *)(lVar11 + 0x214) =
         (ushort)(byte)(-(bVar23 == 0) | *(byte *)(lVar11 + 0x214)) | sVar15 * 0x100;
    uVar24 = uVar4;
  }
  uVar16 = (uint)uVar24;
  UNLOCK();
  while (!bVar32) {
    uVar24 = (ushort)uVar16 & 0xff;
    bVar23 = (char)(uVar16 >> 8) - 1;
    if (bVar23 == 0) {
      uVar24 = 0xff;
    }
    LOCK();
    uVar4 = *(ushort *)(lVar11 + 0x214);
    bVar32 = (ushort)uVar16 == uVar4;
    if (bVar32) {
      *(ushort *)(lVar11 + 0x214) = uVar24 | (ushort)bVar23 << 8;
    }
    else {
      uVar16 = (uint)uVar4;
    }
    UNLOCK();
  }
  if (bVar23 == 0) {
    uVar18 = uRam000000014a9b3da8 >> 0x20 & 0xffff;
    uVar7 = uRam000000014a9b3da8 >> 0x30;
    uVar8 = uRam000000014a9b3da8 & 0xffffffff;
    do {
      *(short *)(uVar21 * 2 + 0x14a9b3d20) = (short)uVar18;
      uVar19 = uVar8 & 0xffffffff;
      uVar8 = (uVar18 & 0xffff) << 0x20 | uVar7 << 0x30 | uVar19;
      LOCK();
      bVar32 = uVar8 == uRam000000014a9b3da8;
      if (bVar32) {
        uRam000000014a9b3da8 = uVar18 << 0x30 | uVar21 << 0x20 | uVar19;
      }
      else {
        uVar8 = uRam000000014a9b3da8;
      }
      UNLOCK();
      uVar18 = uVar8 >> 0x20;
      uVar7 = uVar8 >> 0x30;
    } while (!bVar32);
  }
  puVar17 = (ulonglong *)(ulonglong)uStack_84;
  pbVar31 = pbStack_70;
  if ((char)puStack_80 == '\0') {
    bVar23 = *(byte *)(lVar11 + 0x215);
    bVar14 = *(byte *)(lVar11 + 0x214);
    uVar4 = *(ushort *)(lVar11 + 0x214);
    uVar16 = (uint)bVar14;
    LOCK();
    uVar24 = *(ushort *)(lVar11 + 0x214);
    bVar32 = uVar4 == uVar24;
    if (bVar32) {
      *(ushort *)(lVar11 + 0x214) = (bVar23 + 1) * 0x100 | (ushort)bVar14;
      uVar24 = uVar4;
    }
    UNLOCK();
    uVar26 = (uint)uVar24;
    if (!bVar32) {
      do {
        uVar16 = uVar26;
        uVar4 = (ushort)uVar16;
        LOCK();
        uVar24 = *(ushort *)(lVar11 + 0x214);
        if (uVar4 == uVar24) {
          *(ushort *)(lVar11 + 0x214) = uVar4 + 0x100;
          uVar26 = uVar16;
        }
        else {
          uVar26 = (uint)uVar24;
        }
        UNLOCK();
      } while (uVar4 != uVar24);
      bVar23 = (byte)(uVar16 >> 8);
    }
    if (bVar23 == 0) {
      do {
        do {
          bVar23 = (byte)(uRam000000014a9b3da8 >> 0x20);
        } while ((short)(uRam000000014a9b3da8 >> 0x20) == 0x40);
        uRam000000014a9b3da8 =
             (ulonglong)((int)uRam000000014a9b3da8 + 1) |
             (uRam000000014a9b3da8 >> 0x30) << 0x20 |
             (ulonglong)*(ushort *)((uRam000000014a9b3da8 >> 0x30) * 2 + 0x14a9b3d20) << 0x30;
        LOCK();
        UNLOCK();
        uVar24 = (ushort)bVar23;
      } while (0x3f < uVar24);
      uVar16 = uVar16 & 0xff | 0x100;
      uVar26 = uVar24 | 0x100;
      while( true ) {
        LOCK();
        uVar4 = *(ushort *)(lVar11 + 0x214);
        bVar32 = (ushort)uVar16 == uVar4;
        if (bVar32) {
          *(ushort *)(lVar11 + 0x214) = (ushort)uVar26;
        }
        else {
          uVar16 = (uint)uVar4;
        }
        UNLOCK();
        if (bVar32) break;
        uVar26 = uVar16 & 0xffffff00 | (uint)uVar24;
      }
    }
    else {
      while (bVar23 = (byte)uVar16, bVar23 == 0xff) {
        uVar16 = (uint)*(ushort *)(lVar11 + 0x214);
      }
    }
    uVar21 = (ulonglong)bVar23;
    puVar1 = (uint *)(uVar21 * 0x18 + 0x14a9b3708);
    puVar17 = (ulonglong *)(uVar21 * 0x18 + 0x14a9b3710);
    uVar16 = *puVar1;
    do {
      while (uVar26 = uVar16, (uVar26 & 0x1ff0000) != 0) {
        LOCK();
        uVar29 = *puVar1;
        if (uVar26 == uVar29) {
          *puVar1 = uVar26 + 0x100;
          uVar16 = uVar26;
        }
        else {
          uVar16 = uVar29;
        }
        UNLOCK();
        if (uVar26 == uVar29) {
          uVar16 = (uint)(*puVar17 >> 7) & 0xffffff;
          uVar7 = *puVar17;
          if ((*puVar17 >> 7 & 0xffffff) != 0) {
            do {
              if ((longlong)uVar7 < 0x100000000) {
                uVar8 = *puVar17;
              }
              else {
                LOCK();
                if (uVar7 == *puVar17) {
                  *puVar17 = uVar7 - 0x100000000;
                  uVar8 = uVar7;
                }
                else {
                  uVar8 = *puVar17;
                }
                UNLOCK();
                if (uVar7 == uVar8) goto code_r0x000143d53abd;
              }
              uVar16 = uVar16 - 1;
              uVar7 = uVar8;
            } while (uVar16 != 0);
          }
          uVar7 = *puVar17;
          do {
            uStack_90 = uVar7;
            while ((longlong)uStack_90 < 0x100000000) {
              cVar6 = FUN_140006180(puVar17,1,&uStack_90);
              if (cVar6 != '\0') goto code_r0x000143d53abd;
            }
            LOCK();
            if (uStack_90 == *puVar17) {
              *puVar17 = uStack_90 - 0x100000000;
              uVar7 = uStack_90;
            }
            else {
              uVar7 = *puVar17;
            }
            UNLOCK();
          } while (uStack_90 != uVar7);
code_r0x000143d53abd:
          uVar16 = uVar26;
        }
      }
      LOCK();
      uVar16 = *puVar1;
      bVar32 = uVar26 == uVar16;
      if (bVar32) {
        *puVar1 = uVar26 + 1;
      }
      else {
        uVar26 = uVar16;
      }
      UNLOCK();
      uVar16 = uVar26;
    } while (!bVar32);
    puVar17 = (ulonglong *)(uStack_68 + (ulonglong)(bVar23 >> 6) * 8);
    *puVar17 = *puVar17 | 1L << (uVar21 & 0x3f);
    puVar17 = (ulonglong *)(ulonglong)uStack_84;
    pbVar31 = pbStack_70;
  }
code_r0x000143d530ed:
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  *pbVar31 = bVar28;
  return (ulonglong)puVar17 & 0xffffffff;
}

