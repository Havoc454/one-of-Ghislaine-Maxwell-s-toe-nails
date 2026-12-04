/* 144108a00 | Ghidra decompilation */

void FUN_144108a00(longlong param_1)

{
  ulonglong *puVar1;
  uint uVar2;
  uint *puVar3;
  char cVar4;
  ushort uVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  uint *puVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  ulonglong uStack_50;
  uint uStack_48;
  undefined4 uStack_44;
  
  lVar10 = FUN_144db6340(*(undefined4 *)(param_1 + 0x9c));
  if (lVar10 == 0) {
    return;
  }
  uVar13 = 0x80;
  *(undefined1 *)(lVar10 + 0x30) = 1;
  puVar3 = puRam000000014a9ec940;
  if (*(short *)(lVar10 + 0x6fc) == -1) {
    return;
  }
  uVar5 = *(ushort *)(lVar10 + 0x6fc);
  if (uVar5 == 0xffff) {
    return;
  }
  uVar6 = puRam000000014a9ec940[0x16];
  uVar11 = uVar13;
  if (uVar6 == 0) {
    uStack_48 = 0x80;
    puVar1 = (ulonglong *)(puRam000000014a9ec940 + 4);
    uVar11 = *puRam000000014a9ec940;
    uStack_44 = uVar13;
    do {
      while (uVar13 = uVar11, (uVar13 & 0x10000ff) != 0) {
        LOCK();
        uVar2 = *puVar3;
        if (uVar13 == uVar2) {
          *puVar3 = uVar13 + 0x10000;
          uVar11 = uVar13;
        }
        else {
          uVar11 = uVar2;
        }
        UNLOCK();
        if (uVar13 == uVar2) {
          uVar11 = (uint)(*puVar1 >> 7) & 0xffffff;
          uVar8 = *puVar1;
          if ((*puVar1 >> 7 & 0xffffff) != 0) {
            do {
              if ((longlong)uVar8 < 0x100000000) {
                uVar7 = *puVar1;
              }
              else {
                LOCK();
                if (uVar8 == *puVar1) {
                  *puVar1 = uVar8 - 0x100000000;
                  uVar7 = uVar8;
                }
                else {
                  uVar7 = *puVar1;
                }
                UNLOCK();
                if (uVar8 == uVar7) goto code_r0x0001407a9867;
              }
              uVar11 = uVar11 - 1;
              uVar8 = uVar7;
            } while (uVar11 != 0);
          }
          uVar8 = *puVar1;
          do {
            uStack_50 = uVar8;
            while ((longlong)uStack_50 < 0x100000000) {
              cVar4 = FUN_140006180(puVar1,1,&uStack_50);
              if (cVar4 != '\0') goto code_r0x0001407a9867;
            }
            LOCK();
            if (uStack_50 == *puVar1) {
              *puVar1 = uStack_50 - 0x100000000;
              uVar8 = uStack_50;
            }
            else {
              uVar8 = *puVar1;
            }
            UNLOCK();
          } while (uStack_50 != uVar8);
code_r0x0001407a9867:
          uVar11 = uVar13;
        }
      }
      LOCK();
      uVar11 = *puVar3;
      bVar14 = uVar13 == uVar11;
      if (bVar14) {
        *puVar3 = uVar13 | 0x1000000;
      }
      else {
        uVar13 = uVar11;
      }
      UNLOCK();
      uVar11 = uVar13;
    } while (!bVar14);
    uVar5 = *(ushort *)(lVar10 + 0x6fc);
    uVar13 = uStack_44;
    uVar11 = uStack_48;
  }
  *(uint *)(*(longlong *)(puVar3 + 0x10) + (ulonglong)uVar5) =
       ~uVar11 & *(uint *)(*(longlong *)(puVar3 + 0x10) + (ulonglong)uVar5) | uVar13;
  if (uVar6 == 0) {
    uVar13 = *puVar3;
    do {
      LOCK();
      uVar6 = *puVar3;
      bVar14 = uVar13 == uVar6;
      if (bVar14) {
        *puVar3 = uVar13 & 0xfeffffff;
      }
      else {
        uVar13 = uVar6;
      }
      UNLOCK();
    } while (!bVar14);
    if ((uVar13 & 0xff0000) == 0) {
      if ((uVar13 & 0xff00) != 0) {
        uVar13 = *puVar3;
        do {
          LOCK();
          uVar6 = *puVar3;
          bVar14 = uVar13 == uVar6;
          if (bVar14) {
            *puVar3 = uVar13 & 0xffff00ff;
          }
          else {
            uVar13 = uVar6;
          }
          UNLOCK();
        } while (!bVar14);
        uVar13 = uVar13 >> 8 & 0xff;
        if (uVar13 != 0) {
          puVar12 = puVar3 + 2;
          lVar10 = *(longlong *)(puVar3 + 2);
          while( true ) {
            while (lVar10 < 0) {
              cVar4 = FUN_1400062d0(puVar12,uVar13,(longlong)register0x00000020 + -0x38);
              if (cVar4 != '\0') {
                return;
              }
            }
            LOCK();
            if (lVar10 == *(longlong *)puVar12) {
              *(ulonglong *)puVar12 = lVar10 + ((ulonglong)uVar13 << 0x20);
              lVar9 = lVar10;
            }
            else {
              lVar9 = *(longlong *)puVar12;
            }
            UNLOCK();
            if (lVar10 == lVar9) break;
            lVar10 = lVar9;
          }
        }
      }
    }
    else {
      uVar13 = uVar13 & 0xfeffffff;
      puVar12 = puVar3 + 4;
      do {
        if ((uVar13 & 0xff0000) == 0) {
          return;
        }
        LOCK();
        bVar14 = uVar13 == *puVar3;
        if (bVar14) {
          *puVar3 = uVar13 - 0x10000;
          uVar6 = uVar13;
        }
        else {
          uVar6 = *puVar3;
        }
        UNLOCK();
        if (bVar14) {
          lVar10 = *(longlong *)puVar12;
          do {
            while (-1 < lVar10) {
              LOCK();
              if (lVar10 == *(longlong *)puVar12) {
                *(longlong *)puVar12 = lVar10 + 0x100000000;
                lVar9 = lVar10;
              }
              else {
                lVar9 = *(longlong *)puVar12;
              }
              UNLOCK();
              bVar15 = lVar10 == lVar9;
              lVar10 = lVar9;
              if (bVar15) goto code_r0x00014268d4e7;
            }
            cVar4 = FUN_1400062d0(puVar12,1,(longlong)register0x00000020 + -0x38);
          } while (cVar4 == '\0');
        }
        else {
          uVar13 = uVar6;
        }
code_r0x00014268d4e7:
      } while (!bVar14);
    }
  }
  return;
}

