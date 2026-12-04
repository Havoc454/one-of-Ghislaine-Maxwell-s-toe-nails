/* 143b2f310 | Ghidra decompilation */

void FUN_143b2f310(undefined8 *param_1)

{
  byte *pbVar1;
  ushort uVar2;
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined8 uVar5;
  longlong *plVar6;
  char cVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong lVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  uint uVar17;
  undefined8 *puVar18;
  bool bVar19;
  longlong lStack_20;
  
  param_1 = (undefined8 *)*param_1;
  FUN_145428ae0();
  lVar9 = lRam000000014ab5d1c8;
  uVar13 = uRam000000014ab5d1c0;
  uVar17 = *(uint *)(param_1 + 8);
  if ((uVar17 & 1) != 0) {
    *(uint *)(param_1 + 8) = uVar17 | 0x10;
    if (*(short *)(param_1 + 1) == -1) {
      return;
    }
    AcquireRecursiveGameLock(0x14abbf350);
    uVar2 = *(ushort *)(param_1 + 1);
    while (uVar2 != 0xffff) {
      puVar16 = (undefined8 *)
                ((ulonglong)((uint)uVar2 * (int)plRam000000014abbf370[1]) + *plRam000000014abbf370);
      if ((*(byte *)(plRam000000014abbf370[5] + (ulonglong)(uVar2 >> 3)) >> (uVar2 & 7) & 1) == 0) {
        puVar16 = (undefined8 *)0x0;
      }
      *(undefined8 *)*puVar16 = 0;
      plVar6 = plRam000000014abbf370;
      uVar2 = *(ushort *)((longlong)puVar16 + 10);
      auVar3._4_8_ = 0;
      auVar3._0_4_ = *(uint *)(plRam000000014abbf370 + 1);
      auVar4._8_4_ = 0;
      auVar4._0_8_ = (longlong)puVar16 - *plRam000000014abbf370;
      uVar17 = SUB124(auVar4 / auVar3,0);
      LOCK();
      pbVar1 = (byte *)(plRam000000014abbf370[5] + (ulonglong)(uVar17 >> 3));
      *pbVar1 = *pbVar1 & ~(byte)(1 << (SUB121(auVar4 / auVar3,0) & 7));
      UNLOCK();
      uVar8 = plVar6[4];
      LOCK();
      *(int *)(plVar6 + 2) = (int)plVar6[2] + -1;
      UNLOCK();
      do {
        *(int *)(*plVar6 + (ulonglong)((int)plVar6[1] * uVar17)) = (int)uVar8;
        LOCK();
        uVar15 = plVar6[4];
        bVar19 = uVar8 == uVar15;
        if (bVar19) {
          plVar6[4] = (uVar8 & 0xffffffff00000000 | (ulonglong)uVar17) + 0x100000000;
        }
        else {
          uVar8 = uVar15;
        }
        UNLOCK();
      } while (!bVar19);
      if (plVar6[3] != 0) {
        FUN_140189080(plVar6,puVar16);
      }
    }
    *(undefined2 *)(param_1 + 1) = 0xffff;
    iRam000000014abbf360 = iRam000000014abbf360 + -1;
    uVar8 = uRam000000014abbf350;
    if (iRam000000014abbf360 == 0) {
      do {
        uVar15 = uVar8;
        LOCK();
        if (uVar15 == uRam000000014abbf350) {
          uVar8 = uVar15;
          uRam000000014abbf350 = (ulonglong)((int)uVar15 - 1) | 0xffffffff00000000;
        }
        else {
          uVar8 = uRam000000014abbf350;
        }
        UNLOCK();
      } while (uVar15 != uVar8);
      if ((uVar15 & 0xfffffffe) != 0) {
        lStack_20 = lRam000000014abbf358;
        iRam000000014abbf360 = 0;
        while( true ) {
          while (lStack_20 < 0) {
            cVar7 = FUN_1400062d0(0x14abbf358,1,&lStack_20);
            if (cVar7 != '\0') {
              return;
            }
          }
          LOCK();
          if (lStack_20 == lRam000000014abbf358) {
            lVar9 = lStack_20;
            lRam000000014abbf358 = lStack_20 + 0x100000000;
          }
          else {
            lVar9 = lRam000000014abbf358;
          }
          UNLOCK();
          if (lStack_20 == lVar9) break;
          lStack_20 = lVar9;
        }
        return;
      }
    }
    return;
  }
  if ((uVar17 & 2) == 0) {
    return;
  }
  uVar8 = (ulonglong)uRam000000014ab5d1c0;
  if (uVar8 == 0) {
    return;
  }
  uVar17 = *(uint *)((longlong)param_1 + 0x14);
  if (uVar17 == 0) {
    return;
  }
  uVar12 = (uVar17 >> 0x10 ^ uVar17) * -0x7a143595;
  uVar12 = (uVar12 >> 0xd ^ uVar12) * -0x3d4d51cb;
  uVar14 = (ulonglong)((uVar12 >> 0x10 ^ uVar12) & uRam000000014ab5d1c0 - 1);
  uVar15 = uVar14 * 0x10;
  bVar19 = *(uint *)(lRam000000014ab5d1c8 + uVar15) != 0;
  if (*(uint *)(lRam000000014ab5d1c8 + uVar15) != uVar17 && bVar19) {
    do {
      uVar14 = (ulonglong)((uint)(uVar14 * 0x10 + 0x10 >> 4) & uRam000000014ab5d1c0 - 1);
      uVar15 = uVar14 * 0x10;
      bVar19 = *(uint *)(lRam000000014ab5d1c8 + uVar15) != 0;
    } while (bVar19 && *(uint *)(lRam000000014ab5d1c8 + uVar15) != uVar17);
  }
  if (!bVar19) {
    return;
  }
  uVar15 = uVar15 >> 4;
  while( true ) {
    uVar17 = (uint)uVar15;
    if (uRam000000014ab5d1c0 == uVar17) {
      return;
    }
    if (*(int *)(lRam000000014ab5d1c8 + uVar15 * 0x10) != 0) break;
    uVar15 = (ulonglong)(uVar17 + 1);
  }
  if (uVar17 == uRam000000014ab5d1c0) {
    return;
  }
  puVar16 = *(undefined8 **)(lRam000000014ab5d1c8 + 8 + uVar15 * 0x10);
  if (puVar16 != param_1) {
    return;
  }
  (**(code **)*puVar16)(puVar16,1);
  do {
    if (*(int *)(lVar9 + uVar15 * 0x10) != 0) goto code_r0x0001413977a9;
    uVar17 = (int)uVar15 + 1;
    uVar15 = (ulonglong)uVar17;
  } while (uVar13 != uVar17);
  uVar15 = uVar8;
code_r0x0001413977a9:
  puVar16 = (undefined8 *)(lVar9 + uVar15 * 0x10);
  lVar9 = (ulonglong)
          ((uint)((ulonglong)((longlong)puVar16 + (0x10 - lRam000000014ab5d1c8)) >> 4) &
          uRam000000014ab5d1c0 - 1) * 0x10;
  uVar17 = *(uint *)(lRam000000014ab5d1c8 + lVar9);
  if (uVar17 != 0) {
    puVar10 = (undefined8 *)(lVar9 + lRam000000014ab5d1c8);
    lVar9 = lRam000000014ab5d1c8;
    uVar13 = uRam000000014ab5d1c0;
    do {
      uVar15 = (ulonglong)uVar13;
      uVar17 = (uVar17 >> 0x10 ^ uVar17) * -0x7a143595;
      uVar12 = (uVar17 >> 0xd ^ uVar17) * -0x3d4d51cb;
      uVar17 = uVar13 - 1;
      puVar18 = (undefined8 *)((ulonglong)((uVar12 >> 0x10 ^ uVar12) & uVar17) * 0x10 + lVar9);
      uVar8 = uVar15;
      if (puVar18 <= puVar16) {
        uVar8 = 0;
      }
      if (puVar18 <= puVar10) {
        uVar15 = 0;
      }
      if ((uint)((longlong)puVar16 + (uVar8 * 0x10 - (longlong)puVar18) >> 4) <
          (uint)((longlong)puVar10 + (uVar15 * 0x10 - (longlong)puVar18) >> 4)) {
        uVar5 = puVar10[1];
        *puVar16 = *puVar10;
        puVar16[1] = uVar5;
        uVar17 = uRam000000014ab5d1c0 - 1;
        lVar9 = lRam000000014ab5d1c8;
        puVar16 = puVar10;
        uVar13 = uRam000000014ab5d1c0;
      }
      lVar11 = (ulonglong)((uint)((ulonglong)((longlong)puVar10 + (0x10 - lVar9)) >> 4) & uVar17) *
               0x10;
      uVar17 = *(uint *)(lVar9 + lVar11);
      puVar10 = (undefined8 *)(lVar11 + lVar9);
    } while (uVar17 != 0);
  }
  *(undefined4 *)puVar16 = 0;
  iRam000000014ab5d1c4 = iRam000000014ab5d1c4 + -1;
  return;
}

