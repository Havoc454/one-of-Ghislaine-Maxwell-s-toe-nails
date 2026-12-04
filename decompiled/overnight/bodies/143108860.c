/* 143108860 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143108860(longlong *param_1)

{
  uint *puVar1;
  ushort uVar2;
  ushort uVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  char cVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  uint *puVar10;
  longlong *plVar11;
  uint uVar12;
  ulonglong uVar13;
  uint uVar14;
  ulonglong uVar15;
  longlong lVar16;
  bool bVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined4 uStack_a14;
  longlong lStack_a10;
  ulonglong uStack_a08;
  longlong lStack_a00;
  longlong lStack_9f8;
  undefined4 uStack_9f0;
  uint uStack_9ec;
  undefined8 uStack_9d8;
  undefined8 uStack_9d0;
  ulonglong uStack_9c8;
  undefined1 *puStack_9c0;
  undefined1 auStack_9b8 [2424];
  
  lStack_a10 = *param_1;
  uVar13 = (ulonglong)*(uint *)(param_1 + 1);
  uVar12 = uRam0000000148fe08b0;
  do {
    while (uVar7 = uVar12, (uVar7 & 0x1ff0000) != 0) {
      LOCK();
      bVar17 = uVar7 == uRam0000000148fe08b0;
      if (bVar17) {
        uVar12 = uVar7;
        uRam0000000148fe08b0 = uVar7 + 0x100;
      }
      else {
        uVar12 = uRam0000000148fe08b0;
      }
      UNLOCK();
      if (bVar17) {
        uVar12 = (uint)(uRam0000000148fe08b8 >> 7) & 0xffffff;
        uVar15 = uRam0000000148fe08b8;
        if ((uRam0000000148fe08b8 >> 7 & 0xffffff) != 0) {
          do {
            if ((longlong)uVar15 < 0x100000000) {
              uVar15 = uRam0000000148fe08b8;
            }
            else {
              LOCK();
              if (uVar15 == uRam0000000148fe08b8) {
                uVar8 = uVar15;
                uRam0000000148fe08b8 = uVar15 - 0x100000000;
              }
              else {
                uVar8 = uRam0000000148fe08b8;
              }
              UNLOCK();
              bVar17 = uVar15 == uVar8;
              uVar15 = uVar8;
              if (bVar17) goto code_r0x0001431077f1;
            }
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
        uVar15 = uRam0000000148fe08b8;
        do {
          uStack_9c8 = uVar15;
          while ((longlong)uStack_9c8 < 0x100000000) {
            cVar6 = FUN_140006180(0x148fe08b8,1);
            if (cVar6 != '\0') goto code_r0x0001431077f1;
          }
          LOCK();
          if (uStack_9c8 == uRam0000000148fe08b8) {
            uVar15 = uStack_9c8;
            uRam0000000148fe08b8 = uStack_9c8 - 0x100000000;
          }
          else {
            uVar15 = uRam0000000148fe08b8;
          }
          UNLOCK();
        } while (uStack_9c8 != uVar15);
code_r0x0001431077f1:
        uVar12 = uVar7;
      }
    }
    LOCK();
    bVar17 = uVar7 == uRam0000000148fe08b0;
    if (bVar17) {
      uRam0000000148fe08b0 = uVar7 + 1;
    }
    else {
      uVar7 = uRam0000000148fe08b0;
    }
    UNLOCK();
    uVar12 = uVar7;
  } while (!bVar17);
  uVar12 = uRam0000000148fe0898;
  do {
    while (uVar7 = uVar12, (uVar7 & 0x1ff0000) != 0) {
      LOCK();
      bVar17 = uVar7 == uRam0000000148fe0898;
      if (bVar17) {
        uVar12 = uVar7;
        uRam0000000148fe0898 = uVar7 + 0x100;
      }
      else {
        uVar12 = uRam0000000148fe0898;
      }
      UNLOCK();
      if (bVar17) {
        uVar12 = (uint)(uRam0000000148fe08a0 >> 7) & 0xffffff;
        uVar15 = uRam0000000148fe08a0;
        if ((uRam0000000148fe08a0 >> 7 & 0xffffff) != 0) {
          do {
            if ((longlong)uVar15 < 0x100000000) {
              uVar15 = uRam0000000148fe08a0;
            }
            else {
              LOCK();
              if (uVar15 == uRam0000000148fe08a0) {
                uVar8 = uVar15;
                uRam0000000148fe08a0 = uVar15 - 0x100000000;
              }
              else {
                uVar8 = uRam0000000148fe08a0;
              }
              UNLOCK();
              bVar17 = uVar15 == uVar8;
              uVar15 = uVar8;
              if (bVar17) goto code_r0x0001431078c3;
            }
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
        }
        uVar15 = uRam0000000148fe08a0;
        do {
          uStack_9c8 = uVar15;
          while ((longlong)uStack_9c8 < 0x100000000) {
            cVar6 = FUN_140006180(0x148fe08a0,1);
            if (cVar6 != '\0') goto code_r0x0001431078c3;
          }
          LOCK();
          if (uStack_9c8 == uRam0000000148fe08a0) {
            uVar15 = uStack_9c8;
            uRam0000000148fe08a0 = uStack_9c8 - 0x100000000;
          }
          else {
            uVar15 = uRam0000000148fe08a0;
          }
          UNLOCK();
        } while (uStack_9c8 != uVar15);
code_r0x0001431078c3:
        uVar12 = uVar7;
      }
    }
    LOCK();
    bVar17 = uVar7 == uRam0000000148fe0898;
    if (bVar17) {
      uRam0000000148fe0898 = uVar7 + 1;
    }
    else {
      uVar7 = uRam0000000148fe0898;
    }
    UNLOCK();
    uVar12 = uVar7;
  } while (!bVar17);
  AcquireRecursiveGameLock(0x149f13f48);
  puStack_9c0 = auStack_9b8;
  uStack_9c8 = 300;
  FUN_1452578f0(&uStack_9c8,0x149f13f68);
  FUN_144d9dab0(0x149f13f48);
  lStack_a10 = lStack_a10 + 0x18;
  lVar9 = 0;
  uStack_a08 = uVar13;
  do {
    if (uStack_9c8 >> 0x20 <= lVar9 + uVar13) break;
    uStack_a14 = *(undefined4 *)(puStack_9c0 + (lVar9 + uVar13) * 8);
    lStack_a00 = lVar9;
    lVar9 = FUN_144e929d0();
    if (lVar9 != 0) {
      lVar9 = *(longlong *)(lVar9 + 0xf8);
      uVar12 = *(uint *)(lVar9 + 0x8c4);
      uVar2 = *(ushort *)(lVar9 + 0x8b8);
      if (uVar12 + uVar2 != 0) {
        FUN_1455b9810(lStack_a10,&lStack_9f8,&uStack_a14);
        puVar1 = (uint *)((ulonglong)(uStack_9ec & 0xf) * 0xd0 + 0x20 +
                         (ulonglong)(uStack_9ec >> 4) * 0xd10 + lStack_9f8);
        uVar7 = puVar1[1];
        uVar14 = uVar12 + uVar2 + uVar7;
        if (*puVar1 < uVar14) {
          if (uVar14 < 0xb) {
            puVar10 = puVar1 + 8;
          }
          else {
            puVar10 = (uint *)AllocateGameMemoryAligned(0x10,(ulonglong)uVar14 << 4);
            uVar7 = puVar1[1];
          }
          if (uVar7 != 0) {
            puVar4 = *(undefined8 **)(puVar1 + 4);
            if (uVar7 == 1) {
              uVar18 = puVar4[1];
              *(undefined8 *)puVar10 = *puVar4;
              *(undefined8 *)(puVar10 + 2) = uVar18;
            }
            else {
              Import_memcpy_145f40560(puVar10,puVar4,(ulonglong)uVar7 << 4);
            }
          }
          if ((puVar1 + 8 != *(uint **)(puVar1 + 4)) && (*(uint **)(puVar1 + 4) != (uint *)0x0)) {
            FreeGameMemory();
          }
          *(uint **)(puVar1 + 4) = puVar10;
          *puVar1 = uVar14;
        }
        if ((ulonglong)uVar2 != 0) {
          uVar13 = 0;
          plVar11 = _DAT_14abbe8c8;
          do {
            uVar3 = *(ushort *)(*(longlong *)(lVar9 + 0x8b0) + uVar13 * 2);
            lVar16 = (ulonglong)((uint)uVar3 * (int)plVar11[1]) + *plVar11;
            if ((~*(uint *)(plVar11[5] + (ulonglong)uVar3 * 4) & *(uint *)(plVar11 + 6)) != 0) {
              lVar16 = 0;
            }
            cVar6 = FUN_144ee7290(*(undefined4 *)(lVar16 + 0x9c));
            if (cVar6 != '\0') {
              uStack_9d8 = *(undefined8 *)(lVar16 + 0x70);
              uStack_9d0 = *(undefined8 *)(lVar16 + 0x78);
              FUN_144dc3790(&uStack_9d8,&lStack_9f8);
              uVar7 = puVar1[1];
              if (uVar7 == *puVar1) {
                uVar14 = uVar7 >> 1;
                if (uVar7 < 2) {
                  uVar14 = 1;
                }
                uVar14 = uVar14 + uVar7;
                puVar10 = puVar1 + 8;
                if (10 < uVar14) {
                  puVar10 = (uint *)AllocateGameMemoryAligned(0x10,(ulonglong)uVar14 << 4);
                  uVar7 = puVar1[1];
                }
                if (uVar7 != 0) {
                  puVar4 = *(undefined8 **)(puVar1 + 4);
                  if (uVar7 == 1) {
                    uVar18 = puVar4[1];
                    *(undefined8 *)puVar10 = *puVar4;
                    *(undefined8 *)(puVar10 + 2) = uVar18;
                  }
                  else {
                    Import_memcpy_145f40560(puVar10,puVar4,(ulonglong)uVar7 << 4);
                  }
                }
                if ((puVar1 + 8 != *(uint **)(puVar1 + 4)) &&
                   (*(uint **)(puVar1 + 4) != (uint *)0x0)) {
                  FreeGameMemory();
                }
                *(uint **)(puVar1 + 4) = puVar10;
                *puVar1 = uVar14;
                uVar7 = puVar1[1];
                plVar11 = _DAT_14abbe8c8;
              }
              else {
                puVar10 = *(uint **)(puVar1 + 4);
              }
              puVar1[1] = uVar7 + 1;
              *(longlong *)(puVar10 + (ulonglong)uVar7 * 4) = lStack_9f8;
              *(ulonglong *)(puVar10 + (ulonglong)uVar7 * 4 + 2) = CONCAT44(uStack_9ec,uStack_9f0);
            }
            uVar13 = uVar13 + 1;
          } while (uVar2 != uVar13);
        }
        uVar13 = uStack_a08;
        if ((ulonglong)uVar12 != 0) {
          uVar15 = 0;
          plVar11 = plRam000000014a04ec10;
          do {
            lVar16 = *plVar11;
            uVar2 = *(ushort *)(*(longlong *)(lVar9 + 0x8c8) + uVar15 * 2);
            if ((lVar16 != 0 &&
                 (~*(uint *)(plVar11[5] + (ulonglong)uVar2 * 4) & *(uint *)(plVar11 + 6)) == 0) &&
               (uVar8 = (ulonglong)((uint)uVar2 * (int)plVar11[1]),
               **(char **)(lVar16 + 0xc38 + uVar8) == '\0')) {
              puVar4 = *(undefined8 **)(lVar16 + 0xc28 + uVar8);
              uVar18 = *puVar4;
              uVar19 = puVar4[1];
              uVar7 = puVar1[1];
              if (uVar7 == *puVar1) {
                uVar14 = uVar7 >> 1;
                if (uVar7 < 2) {
                  uVar14 = 1;
                }
                uVar14 = uVar14 + uVar7;
                puVar10 = puVar1 + 8;
                if (10 < uVar14) {
                  puVar10 = (uint *)AllocateGameMemoryAligned(0x10,(ulonglong)uVar14 << 4);
                  uVar7 = puVar1[1];
                }
                if (uVar7 != 0) {
                  puVar4 = *(undefined8 **)(puVar1 + 4);
                  if (uVar7 == 1) {
                    uVar5 = puVar4[1];
                    *(undefined8 *)puVar10 = *puVar4;
                    *(undefined8 *)(puVar10 + 2) = uVar5;
                  }
                  else {
                    Import_memcpy_145f40560(puVar10,puVar4,(ulonglong)uVar7 << 4);
                  }
                }
                if ((puVar1 + 8 != *(uint **)(puVar1 + 4)) &&
                   (*(uint **)(puVar1 + 4) != (uint *)0x0)) {
                  FreeGameMemory();
                }
                *(uint **)(puVar1 + 4) = puVar10;
                *puVar1 = uVar14;
                uVar7 = puVar1[1];
                plVar11 = plRam000000014a04ec10;
              }
              else {
                puVar10 = *(uint **)(puVar1 + 4);
              }
              puVar1[1] = uVar7 + 1;
              *(undefined8 *)(puVar10 + (ulonglong)uVar7 * 4) = uVar18;
              *(undefined8 *)(puVar10 + (ulonglong)uVar7 * 4 + 2) = uVar19;
            }
            uVar15 = uVar15 + 1;
          } while (uVar12 != uVar15);
        }
      }
    }
    lVar9 = lStack_a00 + 1;
  } while (lVar9 != 8);
  uStack_9c8 = uStack_9c8 & 0xffffffff;
  if ((auStack_9b8 != puStack_9c0) && (puStack_9c0 != (undefined1 *)0x0)) {
    FreeGameMemory();
  }
  FUN_140323580(0x148fe0898);
  FUN_140323580(0x148fe08b0);
  return;
}

