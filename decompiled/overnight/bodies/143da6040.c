/* 143da6040 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000143d9ffb2) */
/* WARNING: Removing unreachable block (ram,0x000143d9ffc4) */
/* WARNING: Removing unreachable block (ram,0x000143da0aa9) */
/* WARNING: Removing unreachable block (ram,0x000143d9ffeb) */
/* WARNING: Removing unreachable block (ram,0x000143da0502) */
/* WARNING: Removing unreachable block (ram,0x000143da0513) */
/* WARNING: Removing unreachable block (ram,0x000143da09e7) */
/* WARNING: Removing unreachable block (ram,0x000143da0014) */
/* WARNING: Removing unreachable block (ram,0x000143da09ca) */
/* WARNING: Removing unreachable block (ram,0x000143da0029) */
/* WARNING: Removing unreachable block (ram,0x000143da0521) */
/* WARNING: Removing unreachable block (ram,0x000143da09f4) */
/* WARNING: Removing unreachable block (ram,0x000143da0a7a) */
/* WARNING: Removing unreachable block (ram,0x000143da0a84) */
/* WARNING: Removing unreachable block (ram,0x000143da0a9c) */
/* WARNING: Removing unreachable block (ram,0x000143da0a9f) */
/* WARNING: Removing unreachable block (ram,0x000143d9ff3d) */
/* WARNING: Removing unreachable block (ram,0x000143da0081) */
/* WARNING: Removing unreachable block (ram,0x000143da00c5) */
/* WARNING: Removing unreachable block (ram,0x000143da02b5) */
/* WARNING: Removing unreachable block (ram,0x000143da02c2) */
/* WARNING: Removing unreachable block (ram,0x000143da02cf) */
/* WARNING: Removing unreachable block (ram,0x000143da02dc) */
/* WARNING: Removing unreachable block (ram,0x000143da0995) */
/* WARNING: Removing unreachable block (ram,0x000143da09a8) */

ulonglong FUN_143da6040(uint *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  uint3 uVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  longlong lVar12;
  undefined8 uVar13;
  uint uVar14;
  undefined8 uVar15;
  undefined1 uVar16;
  byte bVar17;
  undefined8 unaff_RBP;
  undefined8 uVar18;
  undefined8 uVar19;
  bool bVar20;
  bool bVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [64];
  undefined *puStack_118;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 uStack_108;
  undefined8 uStack_100;
  longlong lStack_f8;
  longlong lStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined8 uStack_88;
  undefined8 uStack_80;
  
  if (3 < *param_1) {
    uVar7 = Call_140268dd0_1402675a0(0x146c69b08,1,param_3,0x200);
    return uVar7;
  }
  lVar6 = (ulonglong)*param_1 * 0x13d8;
  puVar11 = (undefined4 *)(lVar6 + 0x149848c70);
  *(undefined4 *)(lVar6 + 0x1498494c8) = 0;
  cVar3 = FUN_144e62860(CONCAT71((int7)((ulonglong)puVar11 >> 8),
                                 *(undefined1 *)(lVar6 + 0x1498497fe)));
  if (cVar3 != '\0') {
    FUN_1441d44c0(lVar6 + 0x1498496e0);
  }
  cVar3 = FUN_1450903f0(*(undefined4 *)(lVar6 + 0x149848f18));
  uVar7 = CONCAT71((int7)((ulonglong)unaff_RBP >> 8),1);
  if (cVar3 == '\0') goto code_r0x000143d9ff8a;
  JumpTo_141b98d40_14588cf20(puVar11);
  uVar1 = *(undefined4 *)(lVar6 + 0x149848f18);
  cVar3 = FUN_1450903f0(uVar1);
  if (cVar3 == '\0') {
    puVar8 = (ulonglong *)0x149853bf8;
    lVar9 = 0;
  }
  else {
    puVar8 = (ulonglong *)AddressAt_288_141bf1100(lVar6 + 0x149848c98);
    lVar9 = FUN_141d4b6a0(uVar1,*(undefined8 *)(lVar6 + 0x1498490b0));
  }
  auVar23 = ZEXT864(*puVar8);
  FUN_145aebc80(lVar6 + 0x1498494a0,0);
  if (*(int *)(lVar6 + 0x1498494d0) != 0) {
    *(undefined4 *)(lVar6 + 0x1498494d0) = 0;
  }
  FUN_141a15b40(lVar6 + 0x149848c98);
  uStack_88 = uRam0000000149853bf8;
  uVar15 = 0;
  auStack_98 = auVar23._0_16_;
  uStack_80 = 0;
  uVar13 = uRam0000000149853bf8;
  cVar3 = FUN_1409b3160();
  auStack_c8 = auVar23._0_16_;
  if ((lVar9 != 0) || (cVar3 != '\0')) {
    uVar1 = *puVar11;
    puStack_118 = &UNK_14654d578;
    FUN_1407cc710(&uStack_10c);
    FUN_1407cc710((longlong)&uStack_108 + 4);
    uStack_a8 = uRam0000000149853bf8;
    uStack_a0 = 0;
    uStack_110 = uVar1;
    FUN_141a15bc0(&uStack_10c);
    auStack_b8 = auVar23._0_16_;
    FUN_141a15bc0((longlong)&uStack_108 + 4);
    lStack_f8 = 0;
    lStack_f0 = lVar9;
    if (cRam000000014984dc10 == '\x02') {
      FUN_1457d1ec0(0x146dd5b58,5,0x16a,0xc95574d4);
      auStack_c8 = auVar23._0_16_;
    }
    else {
      bVar4 = FUN_14512a480(0);
      uVar5 = FUN_14512a480(1);
      bVar20 = lRam000000014984dc28 == 0;
      uVar7 = (ulonglong)uVar5;
      bVar21 = lRam000000014984dc48 == 0;
      if ((!bVar20 & bVar4) == 1) {
        AcquireRecursiveGameLock(0x14984dbe8);
        FUN_140268ef0(0x14984dc18,&puStack_118);
        FUN_144d9dab0(0x14984dbe8);
      }
      if ((lRam000000014984dc48 != 0 & (byte)uVar5) == 1) {
        AcquireRecursiveGameLock(0x14984dbe8);
        FUN_140268ef0(0x14984dc38,&puStack_118);
        FUN_144d9dab0(0x14984dbe8);
      }
      if (uRam000000014984dc14 == 0xffffffff) {
        FUN_1457d1ec0(0x146cb4828,1,400,0xeb46f5a0);
        auStack_c8 = auVar23._0_16_;
      }
      else {
        bVar17 = (byte)uVar5 | bVar21;
        uVar7 = (ulonglong)CONCAT31((int3)(uVar5 >> 8),bVar17);
        if (bVar4 != 0 || bVar20) {
code_r0x000143da03a3:
          auStack_c8 = auVar23._0_16_;
          if (bVar17 != 0) goto code_r0x000143da05bc;
          if (lRam000000014984dc08 == 0) {
code_r0x000143da03d6:
            puVar10 = (undefined8 *)AllocateGameMemory16(0x30);
            auVar22 = auVar23._0_16_;
            if (puVar10 == (undefined8 *)0x0) goto code_r0x000143da04f4;
            uVar16 = 0;
          }
          else {
            puVar10 = (undefined8 *)FUN_140104070(lRam000000014984dc08,0x30);
            auVar22 = auVar23._0_16_;
            if (puVar10 == (undefined8 *)0x0) goto code_r0x000143da03d6;
            uVar16 = 1;
          }
          *puVar10 = &UNK_14654d578;
          puVar10[1] = CONCAT44(uStack_10c,uStack_110);
          puVar10[2] = uStack_108;
          puVar10[3] = uStack_100;
          puVar10[4] = lStack_f8;
          puVar10[5] = lStack_f0;
          auVar23 = ZEXT1664(auVar22);
          AcquireRecursiveGameLock(0x149a434f0);
          uVar5 = uRam000000014984dc14;
          uVar7 = (ulonglong)uRam000000014984dc14;
          if (uRam0000000149a4353c == uRam0000000149a43538) {
            uVar14 = 1;
            if (1 < uRam0000000149a4353c) {
              uVar14 = uRam0000000149a4353c >> 1;
            }
            FUN_145895b30(0x149a43538,uVar14 + uRam0000000149a4353c);
          }
          lVar6 = lRam0000000149a43548;
          lVar12 = (ulonglong)uRam0000000149a43544 * 0x10;
          *(undefined8 **)(lRam0000000149a43548 + lVar12) = puVar10;
          *(uint *)(lVar6 + 8 + lVar12) = uVar5;
          *(undefined1 *)(lVar6 + 0xc + lVar12) = uVar16;
          uVar5 = 0;
          if (uRam0000000149a43538 <= uRam0000000149a43544 + 1) {
            uVar5 = uRam0000000149a43538;
          }
          uRam0000000149a43544 = (uRam0000000149a43544 + 1) - uVar5;
          uRam0000000149a4353c = uRam0000000149a4353c + 1;
          FUN_144d9dab0(0x149a434f0);
          auStack_c8 = auVar23._0_16_;
        }
        else {
          if (lRam000000014984dc08 != 0) {
            puVar10 = (undefined8 *)FUN_140104070(lRam000000014984dc08,0x30);
            auVar22 = auVar23._0_16_;
            if (puVar10 == (undefined8 *)0x0) goto code_r0x000143da02ec;
            uVar16 = 1;
code_r0x000143da0304:
            *puVar10 = &UNK_14654d578;
            puVar10[1] = CONCAT44(uStack_10c,uStack_110);
            puVar10[2] = uStack_108;
            puVar10[3] = uStack_100;
            puVar10[4] = lStack_f8;
            puVar10[5] = lStack_f0;
            auVar23 = ZEXT1664(auVar22);
            AcquireRecursiveGameLock(0x149a434f0);
            uVar5 = uRam000000014984dc14;
            if (uRam0000000149a43524 == uRam0000000149a43520) {
              uVar14 = 1;
              if (1 < uRam0000000149a43524) {
                uVar14 = uRam0000000149a43524 >> 1;
              }
              FUN_145895b30(0x149a43520,uVar14 + uRam0000000149a43524);
            }
            lVar6 = lRam0000000149a43530;
            lVar12 = (ulonglong)uRam0000000149a4352c * 0x10;
            *(undefined8 **)(lRam0000000149a43530 + lVar12) = puVar10;
            *(uint *)(lVar6 + 8 + lVar12) = uVar5;
            *(undefined1 *)(lVar6 + 0xc + lVar12) = uVar16;
            uVar5 = 0;
            if (uRam0000000149a43520 <= uRam0000000149a4352c + 1) {
              uVar5 = uRam0000000149a43520;
            }
            uRam0000000149a4352c = (uRam0000000149a4352c + 1) - uVar5;
            uRam0000000149a43524 = uRam0000000149a43524 + 1;
            FUN_144d9dab0(0x149a434f0);
            goto code_r0x000143da03a3;
          }
code_r0x000143da02ec:
          puVar10 = (undefined8 *)AllocateGameMemory16(0x30);
          auVar22 = auVar23._0_16_;
          if (puVar10 != (undefined8 *)0x0) {
            uVar16 = 0;
            goto code_r0x000143da0304;
          }
code_r0x000143da04f4:
          Call_140268dd0_1402675a0(0x146dd5b58,4);
          auStack_c8 = auVar23._0_16_;
        }
      }
    }
code_r0x000143da05bc:
    uVar15 = 0;
    uVar13 = uRam0000000149853bf8;
  }
  uStack_d8 = uVar13;
  uStack_d0 = uVar15;
  cVar3 = FUN_1409b3190();
  if ((lVar9 != 0) && (cVar3 != '\0')) {
    uVar1 = *puVar11;
    puStack_118 = &UNK_14654d588;
    FUN_1407cc710(&uStack_10c);
    uStack_110 = uVar1;
    uStack_e8 = uVar13;
    uStack_e0 = uVar15;
    FUN_141a15bc0(&uStack_10c);
    uStack_100 = 0;
    lStack_f8 = lVar9;
    if (cRam000000014984dc10 == '\x02') {
      uVar13 = 0x146dd5b58;
      uVar15 = 5;
      uVar18 = 0x16a;
      uVar19 = 0xc95574d4;
    }
    else {
      uVar5 = FUN_14512a480(0);
      uVar7 = (ulonglong)uVar5;
      bVar4 = FUN_14512a480(1);
      bVar20 = lRam000000014984dc28 == 0;
      bVar21 = lRam000000014984dc48 == 0;
      if ((!bVar20 & (byte)uVar5) == 1) {
        AcquireRecursiveGameLock(0x14984dbe8);
        FUN_140268ef0(0x14984dc18,&puStack_118);
        FUN_144d9dab0(0x14984dbe8);
      }
      if ((lRam000000014984dc48 != 0 & bVar4) == 1) {
        AcquireRecursiveGameLock(0x14984dbe8);
        FUN_140268ef0(0x14984dc38,&puStack_118);
        FUN_144d9dab0(0x14984dbe8);
      }
      if (uRam000000014984dc14 != 0xffffffff) {
        uVar2 = (uint3)(uVar5 >> 8);
        bVar17 = (byte)uVar5 | bVar20;
        uVar7 = (ulonglong)CONCAT31(uVar2,bVar17);
        if (bVar17 == 0) {
          if ((lRam000000014984dc08 != 0) &&
             (puVar10 = (undefined8 *)FUN_140104070(lRam000000014984dc08,0x28),
             puVar10 != (undefined8 *)0x0)) {
            uVar7 = CONCAT71((uint7)uVar2,1);
code_r0x000143da0737:
            *puVar10 = &UNK_14654d588;
            puVar10[1] = CONCAT44(uStack_10c,uStack_110);
            puVar10[2] = uStack_108;
            puVar10[3] = uStack_100;
            puVar10[4] = lStack_f8;
            AcquireRecursiveGameLock(0x149a434f0);
            uVar5 = uRam000000014984dc14;
            if (uRam0000000149a43524 == uRam0000000149a43520) {
              uVar14 = 1;
              if (1 < uRam0000000149a43524) {
                uVar14 = uRam0000000149a43524 >> 1;
              }
              FUN_145895b30(0x149a43520,uVar14 + uRam0000000149a43524);
            }
            lVar6 = lRam0000000149a43530;
            lVar9 = (ulonglong)uRam0000000149a4352c * 0x10;
            *(undefined8 **)(lRam0000000149a43530 + lVar9) = puVar10;
            *(uint *)(lVar6 + 8 + lVar9) = uVar5;
            *(char *)(lVar6 + 0xc + lVar9) = (char)uVar7;
            uVar5 = 0;
            if (uRam0000000149a43520 <= uRam0000000149a4352c + 1) {
              uVar5 = uRam0000000149a43520;
            }
            uRam0000000149a4352c = (uRam0000000149a4352c + 1) - uVar5;
            uRam0000000149a43524 = uRam0000000149a43524 + 1;
            FUN_144d9dab0(0x149a434f0);
            goto code_r0x000143da07c8;
          }
          puVar10 = (undefined8 *)AllocateGameMemory16(0x28);
          if (puVar10 != (undefined8 *)0x0) {
            uVar7 = 0;
            goto code_r0x000143da0737;
          }
code_r0x000143da0903:
          Call_140268dd0_1402675a0(0x146dd5b58,4);
        }
        else {
code_r0x000143da07c8:
          if (bVar4 != 0 || bVar21) goto code_r0x000143da0989;
          if ((lRam000000014984dc08 == 0) ||
             (puVar10 = (undefined8 *)FUN_140104070(lRam000000014984dc08,0x28),
             puVar10 == (undefined8 *)0x0)) {
            puVar10 = (undefined8 *)AllocateGameMemory16(0x28);
            if (puVar10 == (undefined8 *)0x0) goto code_r0x000143da0903;
            uVar7 = 0;
          }
          else {
            uVar7 = CONCAT71((int7)(uVar7 >> 8),1);
          }
          *puVar10 = &UNK_14654d588;
          puVar10[1] = CONCAT44(uStack_10c,uStack_110);
          puVar10[2] = uStack_108;
          puVar10[3] = uStack_100;
          puVar10[4] = lStack_f8;
          AcquireRecursiveGameLock(0x149a434f0);
          uVar5 = uRam000000014984dc14;
          if (uRam0000000149a4353c == uRam0000000149a43538) {
            uVar14 = 1;
            if (1 < uRam0000000149a4353c) {
              uVar14 = uRam0000000149a4353c >> 1;
            }
            FUN_145895b30(0x149a43538,uVar14 + uRam0000000149a4353c);
          }
          lVar6 = lRam0000000149a43548;
          lVar9 = (ulonglong)uRam0000000149a43544 * 0x10;
          *(undefined8 **)(lRam0000000149a43548 + lVar9) = puVar10;
          *(uint *)(lVar6 + 8 + lVar9) = uVar5;
          *(char *)(lVar6 + 0xc + lVar9) = (char)uVar7;
          uVar5 = 0;
          if (uRam0000000149a43538 <= uRam0000000149a43544 + 1) {
            uVar5 = uRam0000000149a43538;
          }
          uRam0000000149a43544 = (uRam0000000149a43544 + 1) - uVar5;
          uRam0000000149a4353c = uRam0000000149a4353c + 1;
          FUN_144d9dab0(0x149a434f0);
        }
        goto code_r0x000143da0989;
      }
      uVar13 = 0x146cb4828;
      uVar15 = 1;
      uVar18 = 400;
      uVar19 = 0xeb46f5a0;
    }
    FUN_1457d1ec0(uVar13,uVar15,uVar18,uVar19);
  }
code_r0x000143da0989:
  uVar7 = CONCAT71((int7)(uVar7 >> 8),1);
code_r0x000143d9ff8a:
  return uVar7 & 0xffffffff;
}

