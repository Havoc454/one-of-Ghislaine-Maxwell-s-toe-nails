/* 144a784b0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144a784b0(uint *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  longlong *plVar15;
  char cVar16;
  undefined1 uVar17;
  int iVar18;
  uint uVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  uint uVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  uint uVar26;
  uint uVar27;
  bool bVar28;
  undefined1 auVar29 [64];
  undefined1 auVar30 [64];
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined2 uStack_88;
  undefined1 uStack_86;
  undefined4 uStack_84;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  
  plVar15 = _DAT_14a21b6a0;
  uVar19 = *(uint *)((longlong)_DAT_14a21b6a0 + 0xc);
  auVar4 = vroundss_avx(ZEXT416((uint)((float)(int)uVar19 * 0.125)),
                        ZEXT416((uint)((float)(int)uVar19 * 0.125)),10);
  iVar18 = (int)(longlong)auVar4._0_4_;
  uVar26 = iVar18 * *param_1;
  uVar27 = iVar18 + uVar26;
  if (uVar19 <= uVar27) {
    uVar27 = uVar19;
  }
  if (uVar26 < uVar27) {
    auVar29 = ZEXT1664(CONCAT412(0x7f7fffff,CONCAT48(0x7f7fffff,0x7f7fffff7f7fffff)));
    lVar20 = (ulonglong)*param_1 * 0x10;
    puVar1 = (uint *)(lVar20 + 0x14a172b68);
    do {
      if (*plVar15 != 0 &&
          (~*(uint *)(plVar15[5] + (ulonglong)(uVar26 & 0x1ffff) * 4) & *(uint *)(plVar15 + 6)) == 0
         ) {
        uVar25 = *(ulonglong *)(*plVar15 + 8 + (ulonglong)((uVar26 & 0x1ffff) * (int)plVar15[1])) &
                 0xfffffffffffffff0;
        auVar30 = ZEXT1664(auVar29._0_16_);
        cVar16 = FUN_1450c1070(uVar25,0);
        auVar29 = auVar30;
        if ((cVar16 != '\0') && (iVar18 = FUN_144ec1000(uVar25), auVar29 = auVar30, iVar18 != 0)) {
          if ((iRam000000014a172b58 == 0) ||
             (uVar19 = *(uint *)(uVar25 + 0x9c), (uVar19 & 0x1ffff) == 0x1ffff)) {
code_r0x000144a7864e:
            FUN_1435ebdc0(&uStack_84);
            uVar2 = *(undefined4 *)(uVar25 + 0x9c);
            if (iVar18 == 4) {
              uStack_86 = FUN_144ec4150(*(undefined4 *)(uVar25 + 0x9c));
code_r0x000144a786f5:
              uVar17 = 0;
            }
            else {
              uStack_86 = 0;
              if (iVar18 != 2) goto code_r0x000144a786f5;
              uVar17 = FUN_141fe0690(*(undefined4 *)(uVar25 + 0x9c));
            }
            uVar19 = *(uint *)(lVar20 + 0x14a172b6c);
            if (uVar19 == *puVar1) {
              uVar23 = uVar19 >> 1;
              if (uVar19 < 2) {
                uVar23 = 1;
              }
              FUN_1456d7b00(puVar1,uVar23 + uVar19);
              uVar19 = *(uint *)(lVar20 + 0x14a172b6c);
            }
            uVar5 = CONCAT44(iVar18,uVar2);
            uStack_98 = auVar30._0_8_;
            uStack_90 = auVar30._8_8_;
            uVar7 = CONCAT44(uStack_84,CONCAT13(uVar17,CONCAT12(uStack_86,uStack_88)));
            lVar22 = *(longlong *)(lVar20 + 0x14a172b70);
            *(uint *)(lVar20 + 0x14a172b6c) = uVar19 + 1;
            uVar6 = uStack_a0;
            uVar8 = uStack_80;
            uVar9 = uStack_78;
            uVar10 = uStack_70;
            uVar11 = uStack_78;
            uVar12 = uStack_70;
            uVar13 = uStack_68;
            uVar14 = uStack_60;
          }
          else {
            uVar23 = (uVar19 >> 0x10 ^ uVar19) * -0x7a143595;
            uVar23 = (uVar23 >> 0xd ^ uVar23) * -0x3d4d51cb;
            uVar24 = (ulonglong)((uVar23 >> 0x10 ^ uVar23) & iRam000000014a172b58 - 1U);
            uVar23 = *(uint *)(lRam000000014a172b60 + uVar24 * 0x10);
            bVar28 = (uVar23 & 0x1ffff) != 0x1ffff;
            if (uVar23 != uVar19 && bVar28) {
              do {
                uVar24 = (ulonglong)((uint)(uVar24 * 0x10 + 0x10 >> 4) & iRam000000014a172b58 - 1U);
                uVar23 = *(uint *)(lRam000000014a172b60 + uVar24 * 0x10);
                bVar28 = (~uVar23 & 0x1ffff) != 0;
              } while (uVar23 != uVar19 && bVar28);
            }
            if (!bVar28) goto code_r0x000144a7864e;
            puVar3 = *(undefined8 **)(lRam000000014a172b60 + 8 + uVar24 * 0x10);
            *(int *)((longlong)puVar3 + 4) = iVar18;
            if (iVar18 == 4) {
              uVar17 = FUN_144ec4150(*(undefined4 *)(uVar25 + 0x9c));
              *(undefined1 *)((longlong)puVar3 + 0x22) = uVar17;
code_r0x000144a786a5:
              uVar17 = 0;
              auVar29 = auVar30;
            }
            else {
              *(undefined1 *)((longlong)puVar3 + 0x22) = 0;
              if (iVar18 != 2) goto code_r0x000144a786a5;
              uVar17 = FUN_141fe0690(*(undefined4 *)(uVar25 + 0x9c));
              auVar29 = auVar30;
            }
            *(undefined1 *)((longlong)puVar3 + 0x23) = uVar17;
            uVar19 = *(uint *)(lVar20 + 0x14a172b6c);
            if (uVar19 == *puVar1) {
              uVar23 = uVar19 >> 1;
              if (uVar19 < 2) {
                uVar23 = 1;
              }
              FUN_1456d7b00(puVar1,uVar23 + uVar19);
              uVar19 = *(uint *)(lVar20 + 0x14a172b6c);
            }
            lVar22 = *(longlong *)(lVar20 + 0x14a172b70);
            *(uint *)(lVar20 + 0x14a172b6c) = uVar19 + 1;
            uVar5 = *puVar3;
            uStack_98 = puVar3[2];
            uStack_90 = puVar3[3];
            uVar7 = puVar3[4];
            uVar6 = puVar3[1];
            uVar8 = puVar3[5];
            uVar9 = puVar3[6];
            uVar10 = puVar3[7];
            uVar11 = puVar3[6];
            uVar12 = puVar3[7];
            uVar13 = puVar3[8];
            uVar14 = puVar3[9];
          }
          lVar21 = (ulonglong)uVar19 * 0x50;
          puVar3 = (undefined8 *)(lVar22 + 0x30 + lVar21);
          *puVar3 = uVar11;
          puVar3[1] = uVar12;
          puVar3[2] = uVar13;
          puVar3[3] = uVar14;
          puVar3 = (undefined8 *)(lVar22 + 0x20 + lVar21);
          *puVar3 = uVar7;
          puVar3[1] = uVar8;
          puVar3[2] = uVar9;
          puVar3[3] = uVar10;
          puVar3 = (undefined8 *)(lVar22 + lVar21);
          *puVar3 = uVar5;
          puVar3[1] = uVar6;
          puVar3[2] = uStack_98;
          puVar3[3] = uStack_90;
        }
      }
      uVar26 = uVar26 + 1;
    } while (uVar26 != uVar27);
  }
  return;
}

