/* 14342e3e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14342e3e0(longlong *param_1)

{
  uint *puVar1;
  char cVar2;
  code *UNRECOVERED_JUMPTABLE_00;
  longlong lVar3;
  undefined1 uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int *piVar12;
  longlong lVar13;
  sbyte sVar14;
  sbyte sVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  longlong lVar20;
  longlong lVar21;
  undefined4 uVar22;
  float fVar23;
  float fVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [64];
  undefined1 auVar27 [16];
  undefined1 auVar28 [64];
  float fVar29;
  undefined8 in_stack_ffffffffffffffa8;
  undefined4 auStack_50 [6];
  undefined4 uVar30;
  undefined8 in_stack_ffffffffffffffd8;
  
  uVar22 = (undefined4)((ulonglong)in_stack_ffffffffffffffa8 >> 0x20);
  uVar30 = (undefined4)((ulonglong)in_stack_ffffffffffffffd8 >> 0x20);
  lVar21 = *param_1;
  _DAT_146df5b88 = (_DAT_146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (_DAT_146df5b88 >> 0x20);
  uVar17 = auStack_50[(longlong)(int)((float)((uint)_DAT_146df5b88 & 0x7fff) * 6.1035156e-05) + 0xe]
  ;
  lVar13 = FUN_14062dba0(*(undefined4 *)(lVar21 + 0x9c));
  if (lVar13 == 0) {
    fVar23 = 25.0;
  }
  else {
    fVar23 = (float)FUN_14534c990(*(undefined4 *)(lVar13 + 4),*(undefined8 *)(lVar13 + 8),2);
    fVar23 = fVar23 + 1.0;
  }
  FUN_142b836f0(lVar21,0,fVar23,0x4c9ef866,CONCAT44(uVar30,uVar17),1);
  iVar9 = JumpTo_1453d1aa0_1409fde00(2);
  uVar17 = *(undefined4 *)(lVar21 + 0x9c);
  lVar13 = FUN_145049640(uVar17);
  if (lVar13 == 0) {
    FUN_14052a0c0(_DAT_14ab56e30,lVar21,*(undefined2 *)(lVar21 + 0xc0),0x15,1,1,1,1,
                  CONCAT44(uVar22,5));
    uVar17 = *(undefined4 *)(lVar21 + 0x9c);
    lVar13 = FUN_145049640(uVar17);
  }
  lVar13 = *(longlong *)(lVar13 + 0x20);
  iVar8 = *(int *)(lVar13 + 0xa8);
  if (iVar8 != iVar9) {
    iVar6 = FUN_1414fd870(uVar17);
    iVar7 = FUN_141fc7910(uVar17);
    if (iVar8 < iVar6) {
      iVar6 = iVar8;
    }
    if (iVar8 < iVar7) {
      iVar6 = iVar7;
    }
    if (iVar6 == iVar8) {
      iVar6 = iVar9;
    }
    lVar13 = *(longlong *)(lVar13 + 0x68);
    if (lVar13 != 0) {
      iVar9 = *(int *)(lVar13 + 4);
      if ((longlong)iVar9 < 1) {
        fVar23 = -0.1;
      }
      else {
        lVar3 = *(longlong *)(lVar13 + 8);
        fVar23 = 0.0;
        lVar20 = 0;
        do {
          iVar8 = JumpTo_1453d1aa0_1409fde00(*(undefined4 *)(lVar3 + lVar20));
          if (iVar6 <= iVar8) {
            cVar2 = *(char *)(lVar3 + 0x3f + lVar20);
            bVar5 = *(byte *)(lVar3 + 0x3e + lVar20) ^ (cVar2 << 1 | cVar2 < '\0');
            sVar14 = (cVar2 << 1 & 3U | cVar2 < '\0') + 1;
            puVar1 = (uint *)(lVar3 + 0x10 + lVar20);
            uVar19 = *puVar1 >> 0x12;
            uVar16 = *(uint *)(lVar3 + 0xc + lVar20) ^ (uVar19 | *puVar1 << 0xe);
            sVar15 = ((byte)uVar19 & 0xf) + 3;
            uVar16 = uVar16 << sVar15 | uVar16 >> 0x20 - sVar15;
            puVar1 = (uint *)(lVar3 + 0x20 + lVar20);
            uVar19 = *puVar1 >> 0x11;
            uVar18 = *(uint *)(lVar3 + 0x1c + lVar20) ^ (uVar19 | *puVar1 << 0xf);
            sVar15 = ((byte)uVar19 & 0xf) + 5;
            uVar19 = uVar18 << sVar15 | uVar18 >> 0x20 - sVar15;
            fVar24 = (float)~(uVar19 >> 0x10 | uVar19 << 0x10) *
                     (float)~(uVar16 >> 0x10 | uVar16 << 0x10);
            if (((bVar5 << sVar14 | bVar5 >> 8 - sVar14) & 0x10) == 0) {
              puVar1 = (uint *)(lVar3 + 0x18 + lVar20);
              uVar19 = *puVar1 >> 0x11;
              uVar16 = *(uint *)(lVar3 + 0x14 + lVar20) ^ (uVar19 | *puVar1 << 0xf);
              uVar16 = uVar16 >> 0x10 | uVar16 << 0x10;
              sVar14 = ((byte)uVar19 & 0xf) + 4;
              auVar25 = vminss_avx(ZEXT416((uint)fVar24),
                                   ZEXT416(~(uVar16 << sVar14 | uVar16 >> 0x20 - sVar14)));
              fVar24 = auVar25._0_4_;
            }
            fVar23 = fVar24 + fVar23;
          }
          lVar20 = lVar20 + 0x44;
        } while ((longlong)iVar9 * 0x44 != lVar20);
        fVar23 = fVar23 + -0.1;
      }
      FUN_14191d9b0(lVar21,fVar23,0);
      piVar12 = (int *)FUN_1408dc480(lVar13);
      if (piVar12 != (int *)0x0) {
        iVar9 = *piVar12;
        iVar8 = JumpTo_1453d1aa0_1409fde00(iVar9);
        if (iVar8 == iVar6) {
          auVar26 = ZEXT464(*(uint *)(lVar13 + 0x38));
          auVar28 = ZEXT464(*(uint *)(lVar13 + 0x40));
          piVar12 = (int *)FUN_1408dc480();
          if (piVar12 == (int *)0x0) {
            iVar8 = -1;
          }
          else {
            iVar8 = *piVar12;
          }
          if ((ulonglong)*(uint *)(lVar13 + 4) != 0) {
            piVar12 = *(int **)(lVar13 + 8);
            lVar21 = (ulonglong)*(uint *)(lVar13 + 4) * 0x44;
            do {
              if (*piVar12 == iVar9) {
                FUN_140d5dd60(piVar12);
              }
              piVar12 = piVar12 + 0x11;
              lVar21 = lVar21 + -0x44;
            } while (lVar21 != 0);
          }
          auVar25 = auVar26._0_16_;
          auVar27 = auVar28._0_16_;
          if (iVar8 == -1) {
            uVar11 = 0;
          }
          else {
            uVar11 = FUN_1453e9f20(*(undefined4 *)(lVar13 + 4),*(undefined8 *)(lVar13 + 8),iVar8);
            auVar25 = auVar26._0_16_;
            auVar27 = auVar28._0_16_;
          }
          uVar10 = *(undefined8 *)(lVar13 + 8);
          uVar17 = *(undefined4 *)(lVar13 + 4);
          auVar26 = ZEXT1664(auVar25);
          auVar28 = ZEXT1664(auVar27);
          fVar23 = (float)FUN_1454130c0(uVar17,uVar10);
          *(float *)(lVar13 + 0x40) = fVar23;
          uVar22 = FUN_145413060(uVar17,uVar10);
          *(undefined4 *)(lVar13 + 0x34) = uVar22;
          uVar22 = FUN_1454131f0(uVar17,uVar10);
          *(undefined4 *)(lVar13 + 0x38) = uVar22;
          uVar22 = FUN_145413120(uVar17,uVar10);
          *(undefined4 *)(lVar13 + 0x3c) = uVar22;
          uVar4 = FUN_1408dc5f0(uVar17,uVar10);
          fVar24 = auVar26._0_4_;
          fVar23 = fVar23 - auVar28._0_4_;
          auVar28 = ZEXT464((uint)fVar23);
          fVar29 = 0.0;
          *(undefined1 *)(lVar13 + 0x44) = uVar4;
          if (((fVar23 != 0.0) || (NAN(fVar23))) &&
             (UNRECOVERED_JUMPTABLE_00 = *(code **)(lVar13 + 0x18),
             UNRECOVERED_JUMPTABLE_00 != (code *)0x0)) {
            fVar29 = 0.0;
            uVar10 = FUN_1408dc480(lVar13);
            if (*(longlong *)(lVar13 + 0x10) == 0) {
              (*UNRECOVERED_JUMPTABLE_00)(auVar28._0_8_,1,uVar11,uVar10);
              fVar24 = auVar26._0_4_;
            }
            else {
              (*UNRECOVERED_JUMPTABLE_00)
                        (*(longlong *)(lVar13 + 0x10),auVar28._0_8_,1,uVar11,uVar10);
              fVar24 = auVar26._0_4_;
            }
          }
          fVar24 = *(float *)(lVar13 + 0x38) - fVar24;
          if (((fVar24 != fVar29) || (NAN(fVar24) || NAN(fVar29))) &&
             (UNRECOVERED_JUMPTABLE_00 = *(code **)(lVar13 + 0x28),
             UNRECOVERED_JUMPTABLE_00 != (code *)0x0)) {
            if (*(longlong *)(lVar13 + 0x20) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001408dc5e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*UNRECOVERED_JUMPTABLE_00)();
              return;
            }
                    /* WARNING: Could not recover jumptable at 0x0001408dc5b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE_00)();
            return;
          }
          return;
        }
      }
    }
  }
  return;
}

