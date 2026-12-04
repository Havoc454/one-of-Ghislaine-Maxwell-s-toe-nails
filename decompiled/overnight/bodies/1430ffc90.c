/* 1430ffc90 | Ghidra decompilation */

void FUN_1430ffc90(uint *param_1)

{
  short *psVar1;
  short sVar2;
  ushort uVar3;
  uint uVar4;
  ushort *puVar5;
  longlong *plVar6;
  ushort uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  ulonglong uVar14;
  bool bVar15;
  
  uVar11 = *param_1;
  uVar13 = param_1[1];
  if (uVar13 == 0x1ffff) {
    puVar12 = (undefined4 *)0x0;
  }
  else {
    puVar12 = (undefined4 *)0x0;
    uVar4 = *(uint *)(plRam00000001498f1478[5] + (ulonglong)(uVar13 & 0x1ffff) * 4);
    if (((uVar13 ^ uVar4) < 0x20000) &&
       ((uVar4 & *(uint *)(plRam00000001498f1478 + 6)) == *(uint *)(plRam00000001498f1478 + 6))) {
      puVar12 = (undefined4 *)
                ((ulonglong)((uVar13 & 0x1ffff) * (int)plRam00000001498f1478[1]) +
                *plRam00000001498f1478);
    }
  }
  if (uVar11 == 0x1ffff) {
    puVar10 = (undefined8 *)0x0;
  }
  else {
    puVar10 = (undefined8 *)0x0;
    uVar13 = *(uint *)(plRam0000000147f0df28[5] + (ulonglong)(uVar11 & 0x1ffff) * 4);
    if (((uVar11 ^ uVar13) < 0x20000) &&
       ((uVar13 & *(uint *)(plRam0000000147f0df28 + 6)) == *(uint *)(plRam0000000147f0df28 + 6))) {
      puVar10 = (undefined8 *)
                ((ulonglong)((uVar11 & 0x1ffff) * (int)plRam0000000147f0df28[1]) +
                *plRam0000000147f0df28);
    }
  }
  if (puVar12 != (undefined4 *)0x0) {
    FUN_141b0ef50(puVar12);
    *puVar12 = 0x1ffff;
  }
  if (puVar10 != (undefined8 *)0x0) {
    *(undefined4 *)((longlong)puVar10 + 0x24) = 0;
    if (puVar10[5] != 0) {
      FreeGameMemory();
    }
    *(undefined4 *)(puVar10 + 4) = 0;
    puVar10[5] = 0;
    *(undefined4 *)((longlong)puVar10 + 0x14) = 0;
    if (puVar10[3] != 0) {
      FreeGameMemory();
    }
    *(undefined4 *)(puVar10 + 2) = 0;
    puVar10[3] = 0;
    *puVar10 = 2;
    plVar6 = plRam0000000147f0df28;
    uVar9 = (ulonglong)((longlong)puVar10 - *plRam0000000147f0df28) /
            (ulonglong)*(uint *)(plRam0000000147f0df28 + 1);
    uVar11 = (uint)uVar9;
    uVar13 = *(uint *)(plRam0000000147f0df28[5] + (uVar9 & 0xffffffff) * 4) & 0xfffe0000 | uVar11;
    uVar11 = uVar11 & 0x1ffff | 0x20000;
    if (uVar13 < 0xfffe0000) {
      uVar11 = uVar13 + 0x20000;
    }
    uVar9 = plRam0000000147f0df28[4];
    LOCK();
    *(int *)(plRam0000000147f0df28 + 2) = (int)plRam0000000147f0df28[2] + -1;
    UNLOCK();
    do {
      *(uint *)(plVar6[5] + (ulonglong)(uVar11 & 0x1ffff) * 4) =
           (uint)uVar9 & 0x1ffff | uVar11 & 0xfffe0000;
      LOCK();
      uVar14 = plVar6[4];
      bVar15 = uVar9 == uVar14;
      if (bVar15) {
        plVar6[4] = (uVar9 & 0xffffffff00000000 | (ulonglong)(uVar11 & 0x1ffff)) + 0x100000000;
      }
      else {
        uVar9 = uVar14;
      }
      UNLOCK();
    } while (!bVar15);
    if (plVar6[3] != 0) {
      uVar9 = (ulonglong)((longlong)puVar10 - *plVar6) >> 0x10;
      uVar14 = ((ulonglong)*(uint *)(plVar6 + 1) - 1) + ((longlong)puVar10 - *plVar6) >> 0x10;
      if (uVar9 <= uVar14) {
        do {
          LOCK();
          psVar1 = (short *)(plVar6[3] + 2 + uVar9 * 2);
          sVar2 = *psVar1;
          *psVar1 = *psVar1 + -1;
          UNLOCK();
          if (sVar2 == 0x101) {
            AcquireRecursiveGameLock(0x1471b63b8);
            puVar5 = (ushort *)plVar6[3];
            uVar7 = *puVar5;
            do {
              LOCK();
              uVar3 = *puVar5;
              bVar15 = uVar7 == uVar3;
              if (bVar15) {
                *puVar5 = uVar7 | 0x8000;
              }
              else {
                uVar7 = uVar3;
              }
              UNLOCK();
            } while (!bVar15);
            if (-1 < (short)uVar7) {
              uVar8 = (ulonglong)uRam00000001471b7420;
              uRam00000001471b7420 = uRam00000001471b7420 + 1;
              *(longlong **)(uVar8 * 8 + 0x1471b6420) = plVar6;
            }
            FUN_144d9dab0(0x1471b63b8);
          }
          bVar15 = uVar9 != uVar14;
          uVar9 = uVar9 + 1;
        } while (bVar15);
      }
      return;
    }
  }
  return;
}

