/* 1433ccf20 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1433ccf20(uint *param_1)

{
  uint *puVar1;
  ulonglong *puVar2;
  uint uVar3;
  char cVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  longlong *plVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uStack_48;
  longlong lVar16;
  
  lVar16 = _DAT_149df7ad8;
  uVar7 = *param_1;
  if (uVar7 != 0x1ffff) {
    uVar8 = *(uint *)(_DAT_14ab7f648[5] + (ulonglong)(uVar7 & 0x1ffff) * 4);
    if ((((uVar7 ^ uVar8) < 0x20000) &&
        ((uVar8 & *(uint *)(_DAT_14ab7f648 + 6)) == *(uint *)(_DAT_14ab7f648 + 6))) &&
       (*_DAT_14ab7f648 != 0)) {
      lVar9 = *_DAT_14ab7f648 + (ulonglong)((uVar7 & 0x1ffff) * (int)_DAT_14ab7f648[1]);
      puVar1 = (uint *)(_DAT_149df7ad8 + 0x78);
      puVar2 = (ulonglong *)(_DAT_149df7ad8 + 0x88);
      uVar7 = *(uint *)(_DAT_149df7ad8 + 0x78);
      do {
        while (uVar8 = uVar7, (uVar8 & 0x10000ff) != 0) {
          LOCK();
          uVar3 = *puVar1;
          if (uVar8 == uVar3) {
            *puVar1 = uVar8 + 0x10000;
            uVar7 = uVar8;
          }
          else {
            uVar7 = uVar3;
          }
          UNLOCK();
          if (uVar8 == uVar3) {
            uVar7 = (uint)(*puVar2 >> 7) & 0xffffff;
            uVar6 = *puVar2;
            if ((*puVar2 >> 7 & 0xffffff) != 0) {
              do {
                if ((longlong)uVar6 < 0x100000000) {
                  uVar5 = *puVar2;
                }
                else {
                  LOCK();
                  if (uVar6 == *puVar2) {
                    *puVar2 = uVar6 - 0x100000000;
                    uVar5 = uVar6;
                  }
                  else {
                    uVar5 = *puVar2;
                  }
                  UNLOCK();
                  if (uVar6 == uVar5) goto code_r0x0001433f3ecb;
                }
                uVar7 = uVar7 - 1;
                uVar6 = uVar5;
              } while (uVar7 != 0);
            }
            uVar6 = *puVar2;
            do {
              uStack_48 = uVar6;
              while ((longlong)uStack_48 < 0x100000000) {
                cVar4 = FUN_140006180(puVar2,1,&uStack_48);
                if (cVar4 != '\0') goto code_r0x0001433f3ecb;
              }
              LOCK();
              if (uStack_48 == *puVar2) {
                *puVar2 = uStack_48 - 0x100000000;
                uVar6 = uStack_48;
              }
              else {
                uVar6 = *puVar2;
              }
              UNLOCK();
            } while (uStack_48 != uVar6);
code_r0x0001433f3ecb:
            uVar7 = uVar8;
          }
        }
        LOCK();
        uVar7 = *puVar1;
        bVar15 = uVar8 == uVar7;
        if (bVar15) {
          *puVar1 = uVar8 | 0x1000000;
        }
        else {
          uVar8 = uVar7;
        }
        UNLOCK();
        uVar7 = uVar8;
      } while (!bVar15);
      uVar7 = *(int *)(lVar16 + 0x14) - 1;
      if (-1 < (int)uVar7) {
        lVar12 = (ulonglong)uVar7 + 1;
        do {
          plVar10 = *(longlong **)(*(longlong *)(lVar16 + 0x18) + -8 + lVar12 * 8);
          if (((*plVar10 == lVar9) &&
              (lVar13 = FUN_144f1ba00(*(undefined4 *)(lRam000000014ab83d78 + 0xc),
                                      *(undefined8 *)(lRam000000014ab83d78 + 0x10),(short)plVar10[1]
                                     ), lVar13 != 0)) &&
             (((int)plVar10[2] < *(int *)(lVar13 + 0xc4) &&
              (lVar13 = FUN_14086e7a0((int)plVar10[2],lVar9,lVar13),
              (*(byte *)(lVar13 + 0x50) & 0x40) != 0)))) {
            iVar11 = (int)lVar12;
            if (iVar11 != *(int *)(lVar16 + 0x14)) {
              *(undefined8 *)(*(longlong *)(lVar16 + 0x18) + -8 + lVar12 * 8) =
                   *(undefined8 *)
                    (*(longlong *)(lVar16 + 0x18) + (ulonglong)(*(int *)(lVar16 + 0x14) - 1) * 8);
              iVar11 = *(int *)(lVar16 + 0x14);
            }
            *(int *)(lVar16 + 0x14) = iVar11 + -1;
            uVar7 = *(uint *)(lVar16 + 0x24);
            if (uVar7 == *(uint *)(lVar16 + 0x20)) {
              uVar8 = uVar7 >> 1;
              if (uVar7 < 2) {
                uVar8 = 1;
              }
              FUN_145791040(lVar16 + 0x20,uVar8 + uVar7);
              uVar7 = *(uint *)(lVar16 + 0x24);
            }
            *(uint *)(lVar16 + 0x24) = uVar7 + 1;
            *(longlong **)(*(longlong *)(lVar16 + 0x28) + (ulonglong)uVar7 * 8) = plVar10;
          }
          lVar13 = lVar12 + -1;
          bVar15 = 0 < lVar12;
          lVar12 = lVar13;
        } while (lVar13 != 0 && bVar15);
      }
      uVar7 = *puVar1;
      do {
        LOCK();
        uVar8 = *puVar1;
        bVar15 = uVar7 == uVar8;
        if (bVar15) {
          *puVar1 = uVar7 & 0xfeffffff;
        }
        else {
          uVar7 = uVar8;
        }
        UNLOCK();
      } while (!bVar15);
      if ((uVar7 & 0xff0000) == 0) {
        if ((uVar7 & 0xff00) != 0) {
          uVar7 = *puVar1;
          do {
            LOCK();
            uVar8 = *puVar1;
            bVar15 = uVar7 == uVar8;
            if (bVar15) {
              *puVar1 = uVar7 & 0xffff00ff;
            }
            else {
              uVar7 = uVar8;
            }
            UNLOCK();
          } while (!bVar15);
          uVar7 = uVar7 >> 8 & 0xff;
          if (uVar7 != 0) {
            plVar10 = (longlong *)(lVar16 + 0x80);
            lVar16 = *(longlong *)(lVar16 + 0x80);
            while( true ) {
              while (lVar16 < 0) {
                cVar4 = FUN_1400062d0(plVar10,uVar7,(longlong)register0x00000020 + -0x38);
                if (cVar4 != '\0') {
                  return;
                }
              }
              LOCK();
              if (lVar16 == *plVar10) {
                *plVar10 = lVar16 + ((ulonglong)uVar7 << 0x20);
                lVar9 = lVar16;
              }
              else {
                lVar9 = *plVar10;
              }
              UNLOCK();
              if (lVar16 == lVar9) break;
              lVar16 = lVar9;
            }
          }
        }
      }
      else {
        uVar7 = uVar7 & 0xfeffffff;
        plVar10 = (longlong *)(lVar16 + 0x88);
        do {
          if ((uVar7 & 0xff0000) == 0) {
            return;
          }
          LOCK();
          bVar15 = uVar7 == *puVar1;
          if (bVar15) {
            *puVar1 = uVar7 - 0x10000;
            uVar8 = uVar7;
          }
          else {
            uVar8 = *puVar1;
          }
          UNLOCK();
          if (bVar15) {
            lVar16 = *plVar10;
            do {
              while (-1 < lVar16) {
                LOCK();
                if (lVar16 == *plVar10) {
                  *plVar10 = lVar16 + 0x100000000;
                  lVar9 = lVar16;
                }
                else {
                  lVar9 = *plVar10;
                }
                UNLOCK();
                bVar14 = lVar16 == lVar9;
                lVar16 = lVar9;
                if (bVar14) goto code_r0x00014046570e;
              }
              cVar4 = FUN_1400062d0(plVar10,1,(longlong)register0x00000020 + -0x38);
            } while (cVar4 == '\0');
          }
          else {
            uVar7 = uVar8;
          }
code_r0x00014046570e:
        } while (!bVar15);
      }
      return;
    }
  }
  return;
}

