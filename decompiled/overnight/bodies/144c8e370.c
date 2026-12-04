/* 144c8e370 | Ghidra decompilation */

void FUN_144c8e370(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ushort uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  longlong lVar14;
  longlong lVar15;
  longlong *plVar16;
  short *psVar17;
  longlong lVar18;
  ulonglong uVar19;
  longlong lVar20;
  longlong lVar21;
  
  uVar7 = *param_1;
  lVar15 = FUN_144e258f0();
  if (lVar15 != 0) {
    FUN_14031e9f0(uVar7);
    FUN_14509c820(uVar7);
    FUN_141360630(lVar15);
    plVar16 = (longlong *)FUN_1451e6cf0(uVar7);
    if (plVar16 != (longlong *)0x0) {
      iVar4 = *(int *)((longlong)plVar16 + 0x14);
      if (0 < (longlong)iVar4) {
        lVar14 = plVar16[0x3b];
        lVar15 = *plVar16;
        lVar18 = 0;
        uVar19 = 0;
        do {
          lVar5 = plVar16[lVar18 + 3];
          uVar3 = *(ushort *)(lVar5 + 0x6c);
          if (uVar3 != 0) {
            lVar20 = 0;
            psVar17 = (short *)(lVar15 + 0x30 + (longlong)(int)lVar14 * 0x60 + uVar19 * 2);
            do {
              if ((longlong)*psVar17 != -1) {
                lVar6 = *(longlong *)(lVar5 + 0x28);
                lVar21 = (longlong)*psVar17 * 0x30;
                puVar1 = (undefined8 *)(lVar6 + lVar20 * 2);
                uVar7 = *puVar1;
                uVar8 = puVar1[1];
                uVar9 = puVar1[2];
                uVar10 = puVar1[3];
                puVar1 = (undefined8 *)(lVar6 + 0x10 + lVar20 * 2);
                uVar11 = puVar1[1];
                uVar12 = puVar1[2];
                uVar13 = puVar1[3];
                puVar2 = (undefined8 *)(lVar15 + 0x10 + lVar21);
                *puVar2 = *puVar1;
                puVar2[1] = uVar11;
                puVar2[2] = uVar12;
                puVar2[3] = uVar13;
                puVar1 = (undefined8 *)(lVar15 + lVar21);
                *puVar1 = uVar7;
                puVar1[1] = uVar8;
                puVar1[2] = uVar9;
                puVar1[3] = uVar10;
              }
              lVar20 = lVar20 + 0x28;
              psVar17 = psVar17 + 1;
            } while ((ulonglong)((uint)uVar3 * 8) * 5 != lVar20);
          }
          uVar19 = (ulonglong)((int)uVar19 + (uint)uVar3);
          lVar18 = lVar18 + 1;
        } while (lVar18 != iVar4);
      }
      return;
    }
  }
  return;
}

