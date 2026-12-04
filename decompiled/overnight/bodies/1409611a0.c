/* 1409611a0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000141276b83) */

void FUN_1409611a0(longlong param_1)

{
  ulonglong *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  uint *puVar14;
  bool bVar15;
  bool bVar16;
  undefined8 uStack_48;
  longlong lVar17;
  
  puVar6 = puRam000000014aae3868;
  if ((*(longlong *)(param_1 + 0x170) == 0) ||
     (iVar3 = *(int *)(*(longlong *)(param_1 + 0x170) + 0x510), iVar3 == -1)) {
    return;
  }
  puVar1 = (ulonglong *)(puRam000000014aae3868 + 2);
  uVar12 = *puRam000000014aae3868;
  do {
    while (uVar8 = uVar12, (uVar8 & 0x1ff0000) != 0) {
      LOCK();
      uVar2 = *puVar6;
      if (uVar8 == uVar2) {
        *puVar6 = uVar8 + 0x100;
        uVar12 = uVar8;
      }
      else {
        uVar12 = uVar2;
      }
      UNLOCK();
      if (uVar8 == uVar2) {
        uVar12 = (uint)(*puVar1 >> 7) & 0xffffff;
        uVar13 = *puVar1;
        if ((*puVar1 >> 7 & 0xffffff) != 0) {
          do {
            if ((longlong)uVar13 < 0x100000000) {
              uVar11 = *puVar1;
            }
            else {
              LOCK();
              if (uVar13 == *puVar1) {
                *puVar1 = uVar13 - 0x100000000;
                uVar11 = uVar13;
              }
              else {
                uVar11 = *puVar1;
              }
              UNLOCK();
              if (uVar13 == uVar11) goto code_r0x000141276a31;
            }
            uVar12 = uVar12 - 1;
            uVar13 = uVar11;
          } while (uVar12 != 0);
        }
        uVar13 = *puVar1;
        do {
          uStack_48 = uVar13;
          while ((longlong)uStack_48 < 0x100000000) {
            cVar7 = FUN_140006180(puVar1,1,&uStack_48);
            if (cVar7 != '\0') goto code_r0x000141276a31;
          }
          LOCK();
          if (uStack_48 == *puVar1) {
            *puVar1 = uStack_48 - 0x100000000;
            uVar13 = uStack_48;
          }
          else {
            uVar13 = *puVar1;
          }
          UNLOCK();
        } while (uStack_48 != uVar13);
code_r0x000141276a31:
        uVar12 = uVar8;
      }
    }
    LOCK();
    uVar12 = *puVar6;
    bVar16 = uVar8 == uVar12;
    if (bVar16) {
      *puVar6 = uVar8 + 1;
    }
    else {
      uVar8 = uVar12;
    }
    UNLOCK();
    uVar12 = uVar8;
  } while (!bVar16);
  if (((-1 < iVar3) && (iVar9 = FUN_140577ef0(iVar3), iVar9 == 4)) && ((ulonglong)puVar6[7] != 0)) {
    uVar13 = 0;
    do {
      if (**(int **)(*(longlong *)(puVar6 + 8) + uVar13 * 8) == iVar3) {
        puVar14 = puVar6 + 0x2c;
        puVar1 = (ulonglong *)(puVar6 + 0x30);
        puVar5 = *(undefined4 **)(*(longlong *)(puVar6 + 8) + (uVar13 & 0xffffffff) * 8);
        uVar12 = puVar6[0x2c];
        do {
          while (uVar8 = uVar12, (uVar8 & 0x10000ff) != 0) {
            LOCK();
            uVar2 = *puVar14;
            if (uVar8 == uVar2) {
              *puVar14 = uVar8 + 0x10000;
              uVar12 = uVar8;
            }
            else {
              uVar12 = uVar2;
            }
            UNLOCK();
            if (uVar8 == uVar2) {
              uVar12 = (uint)(*puVar1 >> 7) & 0xffffff;
              uVar13 = *puVar1;
              if ((*puVar1 >> 7 & 0xffffff) != 0) {
                do {
                  if ((longlong)uVar13 < 0x100000000) {
                    uVar11 = *puVar1;
                  }
                  else {
                    LOCK();
                    if (uVar13 == *puVar1) {
                      *puVar1 = uVar13 - 0x100000000;
                      uVar11 = uVar13;
                    }
                    else {
                      uVar11 = *puVar1;
                    }
                    UNLOCK();
                    if (uVar13 == uVar11) goto code_r0x000141276b3a;
                  }
                  uVar12 = uVar12 - 1;
                  uVar13 = uVar11;
                } while (uVar12 != 0);
              }
              uVar13 = *puVar1;
              do {
                uStack_48 = uVar13;
                while ((longlong)uStack_48 < 0x100000000) {
                  cVar7 = FUN_140006180(puVar1,1,&uStack_48);
                  if (cVar7 != '\0') goto code_r0x000141276b3a;
                }
                LOCK();
                if (uStack_48 == *puVar1) {
                  *puVar1 = uStack_48 - 0x100000000;
                  uVar13 = uStack_48;
                }
                else {
                  uVar13 = *puVar1;
                }
                UNLOCK();
              } while (uStack_48 != uVar13);
code_r0x000141276b3a:
              uVar12 = uVar8;
            }
          }
          LOCK();
          uVar12 = *puVar14;
          bVar16 = uVar8 == uVar12;
          if (bVar16) {
            *puVar14 = uVar8 | 0x1000000;
          }
          else {
            uVar8 = uVar12;
          }
          UNLOCK();
          uVar12 = uVar8;
        } while (!bVar16);
        if ((*(ushort *)((longlong)puVar5 + 0x4f2) & 8) == 0) {
          uVar12 = puVar6[0x33];
          if (uVar12 != puVar6[0x32]) {
            *(ushort *)((longlong)puVar5 + 0x4f2) = *(ushort *)((longlong)puVar5 + 0x4f2) | 8;
            uVar4 = *puVar5;
            puVar6[0x33] = uVar12 + 1;
            *(undefined4 *)(*(longlong *)(puVar6 + 0x34) + (ulonglong)uVar12 * 4) = uVar4;
          }
        }
        FUN_140465670(puVar14);
        break;
      }
      uVar13 = uVar13 + 1;
    } while (puVar6[7] != uVar13);
  }
  LOCK();
  uVar12 = *puVar6;
  *puVar6 = *puVar6 - 1;
  UNLOCK();
  uVar12 = uVar12 - 1;
  if ((char)uVar12 == '\0') {
    if ((uVar12 & 0xff0000) == 0) {
      if ((uVar12 & 0xff00) != 0) {
        uVar12 = *puVar6;
        do {
          LOCK();
          uVar8 = *puVar6;
          bVar16 = uVar12 == uVar8;
          if (bVar16) {
            *puVar6 = uVar12 & 0xffff00ff;
          }
          else {
            uVar12 = uVar8;
          }
          UNLOCK();
        } while (!bVar16);
        uVar12 = uVar12 >> 8 & 0xff;
        if (uVar12 != 0) {
          puVar14 = puVar6 + 2;
          lVar17 = *(longlong *)(puVar6 + 2);
          while( true ) {
            while (lVar17 < 0) {
              cVar7 = FUN_1400062d0(puVar14,uVar12,(longlong)register0x00000020 + -0x38);
              if (cVar7 != '\0') {
                return;
              }
            }
            LOCK();
            if (lVar17 == *(longlong *)puVar14) {
              *(ulonglong *)puVar14 = lVar17 + ((ulonglong)uVar12 << 0x20);
              lVar10 = lVar17;
            }
            else {
              lVar10 = *(longlong *)puVar14;
            }
            UNLOCK();
            if (lVar17 == lVar10) break;
            lVar17 = lVar10;
          }
        }
      }
    }
    else {
      puVar14 = puVar6 + 4;
      do {
        if ((uVar12 & 0xff0000) == 0) {
          return;
        }
        LOCK();
        bVar16 = uVar12 == *puVar6;
        if (bVar16) {
          *puVar6 = uVar12 - 0x10000;
          uVar8 = uVar12;
        }
        else {
          uVar8 = *puVar6;
        }
        UNLOCK();
        if (bVar16) {
          lVar17 = *(longlong *)puVar14;
          do {
            while (-1 < lVar17) {
              LOCK();
              if (lVar17 == *(longlong *)puVar14) {
                *(longlong *)puVar14 = lVar17 + 0x100000000;
                lVar10 = lVar17;
              }
              else {
                lVar10 = *(longlong *)puVar14;
              }
              UNLOCK();
              bVar15 = lVar17 == lVar10;
              lVar17 = lVar10;
              if (bVar15) goto code_r0x00014032361d;
            }
            cVar7 = FUN_1400062d0(puVar14,1,(longlong)register0x00000020 + -0x38);
          } while (cVar7 == '\0');
        }
        else {
          uVar12 = uVar8;
        }
code_r0x00014032361d:
      } while (!bVar16);
    }
  }
  return;
}

