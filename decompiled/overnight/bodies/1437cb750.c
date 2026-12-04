/* 1437cb750 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1437cb750(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  uint uVar3;
  longlong *plVar4;
  longlong *plVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  undefined *puVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  uint *puVar17;
  longlong lVar18;
  longlong unaff_GS_OFFSET;
  undefined8 uStack_ac8;
  longlong lStack_ac0;
  longlong alStack_ab8 [5];
  undefined8 uStack_a90;
  int iStack_a8c;
  ulonglong uStack_938;
  undefined1 *puStack_930;
  undefined1 auStack_928 [2280];
  
  plVar5 = *(longlong **)(param_2 + 0x20);
  if (*(char *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) +
               8) == '\0') {
    FUN_1455db994();
  }
  plVar1 = plVar5 + 0x2a;
  FUN_142058110(&uStack_938,plVar5);
  FUN_1420584b0(plVar1,&uStack_938);
  FUN_14101e4e0(&uStack_938);
  uVar14 = *(uint *)((longlong)plVar5 + 0xa04);
  if ((uVar14 >> 0x10 & 1) != 0) {
    uVar6 = FUN_144de7c70((int)plVar5[0x106]);
    FUN_143785f60(plVar5 + 0x11e,plVar5[0x13c],uVar6,0);
    FUN_140450240(plVar5 + 0x11e,8,0);
    uVar14 = *(uint *)((longlong)plVar5 + 0xa04);
  }
  if ((uVar14 >> 0x12 & 1) != 0) {
    uVar12 = *(uint *)(plVar5 + 0xe);
    uVar7 = (ulonglong)uVar12 & 0x1ffff;
    if (((((uVar7 != 0x1ffff) &&
          (plVar4 = *(longlong **)((ulonglong)(uVar12 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
          plVar4 != (longlong *)0x0)) &&
         (uVar3 = *(uint *)(plVar4[5] + uVar7 * 4), (uVar3 >> 0x11 & 0x3ff) == uVar12 >> 0x16)) &&
        (((uVar3 & *(uint *)(plVar4 + 6)) == *(uint *)(plVar4 + 6) && (*plVar4 != 0)))) &&
       (*(char *)(*plVar4 + (ulonglong)(uint)((int)uVar7 * (int)plVar4[1]) + 0x30) == '\x02')) {
      FUN_140edeae0(&uStack_938);
      FUN_140252ef0(&uStack_938,&uStack_ac8,0x3734a143);
      puVar13 = &UNK_14650950c;
      if (alStack_ab8[0] == 0) {
        puVar13 = &UNK_146509508;
      }
      if (lStack_ac0 == 0) {
        puVar13 = &UNK_146509508;
      }
      FUN_141bbec00(plVar1,puVar13);
      uVar14 = *(uint *)((longlong)plVar5 + 0xa04);
    }
  }
  uStack_938 = 0x100;
  puStack_930 = auStack_928;
  lVar8 = FUN_144eda700(*(undefined4 *)(*plVar5 + 0x9c));
  if ((lVar8 != 0) && ((uVar14 & 0x400) != 0)) {
    alStack_ab8[2] = 0;
    alStack_ab8[3] = 0;
    alStack_ab8[4] = 0;
    uStack_a90 = 0;
    uStack_ac8 = 0;
    lStack_ac0 = 0;
    alStack_ab8[0] = 0;
    alStack_ab8[1] = 0;
    FUN_1437a3220(*(undefined4 *)(lVar8 + 0xf874),*(undefined8 *)(lVar8 + 0xf878),&uStack_ac8);
    lVar8 = (longlong)iStack_a8c;
    if (lVar8 != 0) {
      lVar18 = 0;
      uVar6 = uRam000000014abb6490;
      do {
        lVar9 = FUN_1437a17b0(uVar6,*(undefined4 *)((longlong)alStack_ab8 + lVar18 + -0x10));
        if (lVar9 != 0) {
          FUN_140a2a080(&uStack_938,lVar9);
          uVar6 = uRam000000014abb6490;
        }
        lVar18 = lVar18 + 4;
      } while (lVar8 * 4 != lVar18);
    }
  }
  iVar2 = *(int *)((longlong)plVar5 + 0xc8c);
  if ((longlong)iVar2 != 0) {
    puVar17 = (uint *)(plVar5 + 0x18a);
    do {
      uVar14 = *puVar17;
      lVar8 = FUN_1437a17b0(uRam000000014abb6490,uVar14);
      if (lVar8 == 0) {
        if (*(char *)((longlong)plVar5 + 0x14c) == '\x01') {
          lVar8 = FUN_144eda700(*(undefined4 *)(*plVar5 + 0x9c));
          lVar8 = FUN_140ac2080(*(undefined4 *)(lVar8 + 0x10890));
          if (lVar8 == 0) goto code_r0x0001437aeca0;
code_r0x0001437aecad:
          uVar7 = (ulonglong)*(ushort *)(lVar8 + 0x10);
          uVar12 = 0;
          if (uVar7 != 0) {
            puVar10 = *(uint **)(lVar8 + 8);
            uVar16 = uVar7;
            do {
              uVar15 = uVar16 >> 1;
              puVar11 = puVar10 + uVar15 * 2 + 2;
              uVar16 = ~uVar15 + uVar16;
              if (uVar14 <= puVar11[-2]) {
                puVar11 = puVar10;
                uVar16 = uVar15;
              }
              puVar10 = puVar11;
            } while (0 < (longlong)uVar16);
            if ((puVar11 != *(uint **)(lVar8 + 8) + uVar7 * 2) && (*puVar11 == uVar14)) {
              uVar12 = puVar11[1];
            }
          }
          lVar8 = FUN_1437a17b0(uRam000000014abb6490,uVar12);
          if (lVar8 != 0) goto code_r0x0001437aed0b;
        }
        else {
code_r0x0001437aeca0:
          lVar8 = FUN_140ac2030(plVar1);
          if (lVar8 != 0) goto code_r0x0001437aecad;
        }
      }
      else {
code_r0x0001437aed0b:
        FUN_140a2a080(&uStack_938,lVar8);
      }
      puVar17 = puVar17 + 1;
    } while (puVar17 != (uint *)((longlong)plVar5 + (longlong)iVar2 * 4 + 0xc50));
  }
  FUN_1406d5560(&uStack_ac8,plVar1);
  FUN_1437a3260(&uStack_938,&uStack_ac8,plVar5 + 0x178);
  FUN_141234b60(plVar5 + 0x148,alStack_ab8);
  uStack_938 = uStack_938 & 0xffffffff;
  if ((auStack_928 != puStack_930) && (puStack_930 != (undefined1 *)0x0)) {
    FreeGameMemory();
  }
  return;
}

