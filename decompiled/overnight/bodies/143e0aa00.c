/* 143e0aa00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143e0aa00(longlong param_1,ulonglong *param_2,undefined8 *param_3,longlong param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  ulonglong *puVar12;
  longlong lVar13;
  uint *puVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  longlong lVar21;
  longlong lVar22;
  ulonglong uVar23;
  uint uVar24;
  ulonglong uVar25;
  longlong unaff_GS_OFFSET;
  bool bVar26;
  
  uVar20 = *param_2;
  switch((uint)uVar20 & 7) {
  case 2:
    uVar20 = uVar20 >> 3 & 0xfffffffffffffff;
    if (uVar20 != 0) {
      uVar6 = 0;
      lVar4 = **(longlong **)(unaff_GS_OFFSET + 0x58);
code_r0x0001401c7235:
      puVar12 = *(ulonglong **)(param_1 + 8 + uVar6 * 8);
      if (puVar12 != (ulonglong *)0x0) {
        puVar7 = (ulonglong *)(param_1 + 8 + uVar6 * 8);
        if (puVar12 <= (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU) &&
            _DAT_14abce178 <= puVar12) {
          if ((puVar12 < *(ulonglong **)(param_4 + 0x50)) &&
             (*(ulonglong **)(param_4 + 0x48) <= puVar12)) {
            uVar18 = *puVar12;
            if ((uVar18 & 2) == 0) {
              if ((uVar18 & 1) == 0) {
                puVar5 = (ulonglong *)FUN_145086050(param_4,puVar12,param_3);
                if (puVar5 == puVar12) goto code_r0x0001401c7441;
code_r0x0001401c734b:
                *puVar7 = (ulonglong)puVar5;
                puVar12 = (ulonglong *)
                          (((ulonglong)puVar5 & 0xffffffffffffc000) + 0x30 +
                          (ulonglong)((uint)puVar5 >> 9 & 0x1f) * 8);
                *puVar12 = *puVar12 | 1L << ((ulonglong)((uint)puVar5 >> 3) & 0x3f);
              }
              else {
                puVar12 = (ulonglong *)(uVar18 & 0xfffffffffffffff8);
                *puVar7 = (ulonglong)puVar12;
                if (puVar12 <= (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU) &&
                    _DAT_14abce178 <= puVar12) goto code_r0x0001401c7441;
              }
            }
            else {
code_r0x0001401c7441:
              if (((puVar7 < _DAT_14abce178 ||
                    (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU) < puVar7) &&
                  (_DAT_14abce178 <= puVar7)) &&
                 (puVar7 < (ulonglong *)
                           ((longlong)_DAT_14abce178 +
                           lRam000000014abce198 + lRam000000014abce180 * 0x10000))) {
                *(undefined1 *)
                 (_DAT_14abce1f8 +
                 ((ulonglong)((longlong)puVar7 - _DAT_14abce1e8) >> 9 & 0xffffffff)) = 1;
              }
            }
          }
          goto code_r0x0001401c747b;
        }
        if ((puVar12 < _DAT_14abce178) ||
           ((ulonglong *)
            ((longlong)_DAT_14abce178 + lRam000000014abce198 + lRam000000014abce180 * 0x10000) <=
            puVar12)) {
          if ((puVar12 < *(ulonglong **)(param_4 + 0x18d0)) ||
             (*(ulonglong **)(param_4 + 0x18d8) <= puVar12)) goto code_r0x0001401c747b;
          lVar21 = (longlong)*(int *)(lVar4 + 0xff4);
          puVar10 = *(undefined8 **)(param_4 + 0x17e0 + lVar21 * 8);
          if (((puVar10 == (undefined8 *)0x0) || (puVar7 = (ulonglong *)*puVar10, puVar12 < puVar7))
             || ((ulonglong *)puVar10[1] <= puVar12)) {
            lVar13 = *(longlong *)(param_4 + 0x1838);
            uVar18 = (ulonglong)*(uint *)(param_4 + 0x1834);
            lVar22 = lVar13;
            if (uVar18 != 0) {
              lVar15 = lVar13;
              uVar25 = uVar18;
              do {
                uVar23 = uVar25 >> 1;
                lVar22 = lVar15 + 0x10 + uVar23 * 0x10;
                uVar25 = ~uVar23 + uVar25;
                if (puVar12 < *(ulonglong **)(lVar22 + -0x10)) {
                  lVar22 = lVar15;
                  uVar25 = uVar23;
                }
                lVar15 = lVar22;
              } while (0 < (longlong)uVar25);
            }
            lVar15 = lVar22 + -0x10;
            if (lVar22 == uVar18 * 0x10 + lVar13) {
              lVar15 = (ulonglong)(*(uint *)(param_4 + 0x1834) - 1) * 0x10 + lVar13;
            }
            do {
              uVar24 = *(uint *)(param_4 + 0x1820);
              uVar18 = (ulonglong)uVar24;
              if (uVar24 != 0) {
                uVar2 = *(uint *)(lVar15 + 8);
                uVar3 = (uVar2 >> 0x10 ^ uVar2) * -0x7a143595;
                uVar3 = (uVar3 >> 0xd ^ uVar3) * -0x3d4d51cb;
                lVar22 = *(longlong *)(param_4 + 0x1828);
                uVar25 = (ulonglong)((uVar3 >> 0x10 ^ uVar3) & uVar24 - 1);
                lVar13 = uVar25 * 0x68;
                uVar3 = *(uint *)(lVar22 + lVar13);
                while( true ) {
                  if (uVar3 == uVar2) {
                    if (uVar24 == (uint)uVar25) goto code_r0x0001401c760b;
                    goto code_r0x0001401c75f1;
                  }
                  puVar14 = (uint *)(lVar13 + lVar22);
                  if (uVar3 == 0) break;
                  uVar25 = (ulonglong)
                           ((int)((ulonglong)((longlong)puVar14 + (0x68 - lVar22)) >> 3) *
                            -0x3b13b13b & uVar24 - 1);
                  lVar13 = uVar25 * 0x68;
                  uVar3 = *(uint *)(lVar22 + lVar13);
                }
                if (*(uint *)(param_4 + 0x1824) != (uVar24 * 0x4b) / 100) goto code_r0x0001401c7879;
              }
              FUN_141d83dd0((uint *)(param_4 + 0x1820),uVar24 * 2);
            } while( true );
          }
          goto code_r0x0001401c7634;
        }
        uVar18 = *puVar12;
        if ((uVar18 & 1) != 0) {
          *puVar7 = uVar18 & 0xfffffffffffffff8;
          goto code_r0x0001401c747b;
        }
        uVar25 = (longlong)puVar12 - lRam00000001498c41b0;
        if ((uVar25 < 0x1000000) &&
           ((*(uint *)((uVar25 >> 0x15) * 4 + 0x1498c41b8) >> ((uint)(uVar25 >> 0x10) & 0x1f) & 1)
            != 0)) {
          uVar25 = *(ulonglong *)((longlong)puVar12 + (8 - puVar12[-1]));
          if ((uVar25 & 1) != 0) goto code_r0x0001401c747b;
          *(ulonglong *)((longlong)puVar12 + (8 - puVar12[-1])) = uVar25 | 1;
          uVar18 = *(ulonglong *)(uVar18 + 8);
          uVar2 = (uint)uVar18 & 7;
          uVar24 = uVar2;
          if (uVar2 == 5) {
            if (((uVar18 & 0xff8) == 0) && ((*(byte *)((longlong)puVar12 + 0x14) & 1) == 0)) {
              uVar24 = (uint)puVar12[3] & 7;
              goto code_r0x0001401c77de;
            }
          }
          else {
code_r0x0001401c77de:
            if ((uVar2 == 6) || (uVar24 == 1)) goto code_r0x0001401c747b;
          }
          puVar10 = (undefined8 *)param_3[1];
          if ((puVar10 == (undefined8 *)0x0) ||
             (puVar7 = (ulonglong *)*param_3, puVar7 == puVar10 + 0x100)) {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0x7f;
            }
            FUN_145086330(param_3);
            puVar7 = (ulonglong *)*param_3;
          }
        }
        else {
          uVar18 = (ulonglong)puVar12 & 0xffffffffffffc000;
          uVar24 = (uint)puVar12;
          if (*(char *)(uVar18 + 10) != '\0') {
            puVar5 = (ulonglong *)FUN_145086050(param_4,puVar12,param_3);
            if (puVar5 != puVar12) goto code_r0x0001401c734b;
            FUN_143e11a40(param_4 + 0x100,uVar18);
            uVar23 = (ulonglong)(uVar24 >> 9 & 0x1f);
            uVar25 = *(ulonglong *)(uVar18 + 0x30 + uVar23 * 8);
            if ((uVar25 >> ((ulonglong)(uVar24 >> 3) & 0x3f) & 1) != 0) goto code_r0x0001401c747b;
            *(ulonglong *)(uVar18 + 0x30 + uVar23 * 8) =
                 uVar25 | 1L << ((ulonglong)(uVar24 >> 3) & 0x3f);
            uVar18 = *(ulonglong *)(*puVar5 + 8);
            uVar24 = (uint)uVar18 & 7;
            if (uVar24 == 5) {
              if (((uVar18 & 0xff8) == 0) && ((*(byte *)((longlong)puVar5 + 0x14) & 1) == 0)) {
                uVar24 = (uint)puVar5[3] & 7;
                goto code_r0x0001401c7754;
              }
            }
            else {
code_r0x0001401c7754:
              if (uVar24 == 1) goto code_r0x0001401c747b;
            }
            puVar10 = (undefined8 *)param_3[1];
            if ((puVar10 == (undefined8 *)0x0) ||
               (puVar12 = (ulonglong *)*param_3, puVar12 == puVar10 + 0x100)) {
              if (puVar10 != (undefined8 *)0x0) {
                *puVar10 = 0x7f;
              }
              FUN_145086330(param_3);
              puVar12 = (ulonglong *)*param_3;
            }
            *param_3 = puVar12 + 2;
            *puVar12 = (ulonglong)puVar5;
            puVar12[1] = uVar18;
            goto code_r0x0001401c747b;
          }
          uVar23 = (ulonglong)(uVar24 >> 9 & 0x1f);
          uVar25 = *(ulonglong *)(uVar18 + 0x30 + uVar23 * 8);
          if ((uVar25 >> ((ulonglong)puVar12 >> 3 & 0x3f) & 1) != 0) goto code_r0x0001401c747b;
          *(ulonglong *)(uVar18 + 0x30 + uVar23 * 8) =
               uVar25 | 1L << ((ulonglong)puVar12 >> 3 & 0x3f);
          uVar18 = *(ulonglong *)(*puVar12 + 8);
          uVar24 = (uint)uVar18 & 7;
          if (uVar24 == 5) {
            if (((uVar18 & 0xff8) == 0) && ((*(byte *)((longlong)puVar12 + 0x14) & 1) == 0)) {
              uVar24 = (uint)puVar12[3] & 7;
              goto code_r0x0001401c73de;
            }
          }
          else {
code_r0x0001401c73de:
            if (uVar24 == 1) goto code_r0x0001401c747b;
          }
          puVar10 = (undefined8 *)param_3[1];
          if ((puVar10 == (undefined8 *)0x0) ||
             (puVar7 = (ulonglong *)*param_3, puVar7 == puVar10 + 0x100)) {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0x7f;
            }
            FUN_145086330(param_3);
            puVar7 = (ulonglong *)*param_3;
          }
        }
        goto code_r0x0001401c7407;
      }
      goto code_r0x0001401c747b;
    }
    break;
  case 3:
    lVar4 = 1;
code_r0x0001401c807e:
    puVar12 = (ulonglong *)(param_1 + lVar4 * 8);
    lVar4 = **(longlong **)(unaff_GS_OFFSET + 0x58);
    uVar20 = uVar20 >> 0xc & 0x7ffffffffffff;
code_r0x0001401c80c7:
    if (((uVar20 & 1) != 0) && (puVar7 = (ulonglong *)*puVar12, puVar7 != (ulonglong *)0x0)) {
      if (puVar7 <= (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU) && _DAT_14abce178 <= puVar7)
      {
        if ((puVar7 < *(ulonglong **)(param_4 + 0x50)) &&
           (*(ulonglong **)(param_4 + 0x48) <= puVar7)) {
          uVar6 = *puVar7;
          if ((uVar6 & 2) == 0) {
            if ((uVar6 & 1) == 0) {
              puVar5 = (ulonglong *)FUN_145086050(param_4,puVar7,param_3);
              if (puVar5 == puVar7) goto code_r0x0001401c82cc;
code_r0x0001401c81e2:
              *puVar12 = (ulonglong)puVar5;
              puVar7 = (ulonglong *)
                       (((ulonglong)puVar5 & 0xffffffffffffc000) + 0x30 +
                       (ulonglong)((uint)puVar5 >> 9 & 0x1f) * 8);
              *puVar7 = *puVar7 | 1L << ((ulonglong)((uint)puVar5 >> 3) & 0x3f);
            }
            else {
              puVar7 = (ulonglong *)(uVar6 & 0xfffffffffffffff8);
              *puVar12 = (ulonglong)puVar7;
              if (puVar7 <= (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU) &&
                  _DAT_14abce178 <= puVar7) goto code_r0x0001401c82cc;
            }
          }
          else {
code_r0x0001401c82cc:
            if (((puVar12 < _DAT_14abce178 ||
                  (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU) < puVar12) &&
                (_DAT_14abce178 <= puVar12)) &&
               (puVar12 < (ulonglong *)
                          ((longlong)_DAT_14abce178 +
                          lRam000000014abce198 + lRam000000014abce180 * 0x10000))) {
              *(undefined1 *)
               (_DAT_14abce1f8 + ((ulonglong)((longlong)puVar12 - _DAT_14abce1e8) >> 9 & 0xffffffff)
               ) = 1;
            }
          }
        }
        goto code_r0x0001401c8306;
      }
      if ((puVar7 < _DAT_14abce178) ||
         ((ulonglong *)
          ((longlong)_DAT_14abce178 + lRam000000014abce198 + lRam000000014abce180 * 0x10000) <=
          puVar7)) {
        if ((puVar7 < *(ulonglong **)(param_4 + 0x18d0)) ||
           (*(ulonglong **)(param_4 + 0x18d8) <= puVar7)) goto code_r0x0001401c8306;
        lVar21 = (longlong)*(int *)(lVar4 + 0xff4);
        puVar10 = *(undefined8 **)(param_4 + 0x17e0 + lVar21 * 8);
        if (((puVar10 == (undefined8 *)0x0) || (puVar5 = (ulonglong *)*puVar10, puVar7 < puVar5)) ||
           ((ulonglong *)puVar10[1] <= puVar7)) {
          lVar13 = *(longlong *)(param_4 + 0x1838);
          uVar6 = (ulonglong)*(uint *)(param_4 + 0x1834);
          lVar22 = lVar13;
          if (uVar6 != 0) {
            lVar15 = lVar13;
            uVar18 = uVar6;
            do {
              uVar25 = uVar18 >> 1;
              lVar22 = lVar15 + 0x10 + uVar25 * 0x10;
              uVar18 = ~uVar25 + uVar18;
              if (puVar7 < *(ulonglong **)(lVar22 + -0x10)) {
                lVar22 = lVar15;
                uVar18 = uVar25;
              }
              lVar15 = lVar22;
            } while (0 < (longlong)uVar18);
          }
          lVar15 = lVar22 + -0x10;
          if (lVar22 == uVar6 * 0x10 + lVar13) {
            lVar15 = (ulonglong)(*(uint *)(param_4 + 0x1834) - 1) * 0x10 + lVar13;
          }
          do {
            uVar24 = *(uint *)(param_4 + 0x1820);
            uVar6 = (ulonglong)uVar24;
            if (uVar24 != 0) {
              uVar2 = *(uint *)(lVar15 + 8);
              uVar3 = (uVar2 >> 0x10 ^ uVar2) * -0x7a143595;
              uVar3 = (uVar3 >> 0xd ^ uVar3) * -0x3d4d51cb;
              lVar22 = *(longlong *)(param_4 + 0x1828);
              uVar18 = (ulonglong)((uVar3 >> 0x10 ^ uVar3) & uVar24 - 1);
              lVar13 = uVar18 * 0x68;
              uVar3 = *(uint *)(lVar22 + lVar13);
              while( true ) {
                if (uVar3 == uVar2) {
                  if (uVar24 == (uint)uVar18) goto code_r0x0001401c84a1;
                  goto code_r0x0001401c8487;
                }
                puVar14 = (uint *)(lVar13 + lVar22);
                if (uVar3 == 0) break;
                uVar18 = (ulonglong)
                         ((int)((ulonglong)((longlong)puVar14 + (0x68 - lVar22)) >> 3) * -0x3b13b13b
                         & uVar24 - 1);
                lVar13 = uVar18 * 0x68;
                uVar3 = *(uint *)(lVar22 + lVar13);
              }
              if (*(uint *)(param_4 + 0x1824) != (uVar24 * 0x4b) / 100) goto code_r0x0001401c870a;
            }
            FUN_141d83dd0((uint *)(param_4 + 0x1820),uVar24 * 2);
          } while( true );
        }
        goto code_r0x0001401c84ca;
      }
      uVar6 = *puVar7;
      if ((uVar6 & 1) != 0) {
        *puVar12 = uVar6 & 0xfffffffffffffff8;
        goto code_r0x0001401c8306;
      }
      uVar18 = (longlong)puVar7 - lRam00000001498c41b0;
      if ((uVar18 < 0x1000000) &&
         ((*(uint *)((uVar18 >> 0x15) * 4 + 0x1498c41b8) >> ((uint)(uVar18 >> 0x10) & 0x1f) & 1) !=
          0)) {
        uVar18 = *(ulonglong *)((longlong)puVar7 + (8 - puVar7[-1]));
        if ((uVar18 & 1) != 0) goto code_r0x0001401c8306;
        *(ulonglong *)((longlong)puVar7 + (8 - puVar7[-1])) = uVar18 | 1;
        uVar6 = *(ulonglong *)(uVar6 + 8);
        uVar2 = (uint)uVar6 & 7;
        uVar24 = uVar2;
        if (uVar2 == 5) {
          if (((uVar6 & 0xff8) == 0) && ((*(byte *)((longlong)puVar7 + 0x14) & 1) == 0)) {
            uVar24 = (uint)puVar7[3] & 7;
            goto code_r0x0001401c866c;
          }
        }
        else {
code_r0x0001401c866c:
          if ((uVar2 == 6) || (uVar24 == 1)) goto code_r0x0001401c8306;
        }
        puVar10 = (undefined8 *)param_3[1];
        if ((puVar10 == (undefined8 *)0x0) ||
           (puVar9 = (undefined8 *)*param_3, puVar9 == puVar10 + 0x100)) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0x7f;
          }
          FUN_145086330(param_3);
          puVar9 = (undefined8 *)*param_3;
        }
      }
      else {
        uVar6 = (ulonglong)puVar7 & 0xffffffffffffc000;
        uVar24 = (uint)puVar7;
        if (*(char *)(uVar6 + 10) != '\0') {
          puVar5 = (ulonglong *)FUN_145086050(param_4,puVar7,param_3);
          if (puVar5 != puVar7) goto code_r0x0001401c81e2;
          FUN_143e11a40(param_4 + 0x100,uVar6);
          uVar25 = (ulonglong)(uVar24 >> 9 & 0x1f);
          uVar18 = *(ulonglong *)(uVar6 + 0x30 + uVar25 * 8);
          if ((uVar18 >> ((ulonglong)(uVar24 >> 3) & 0x3f) & 1) != 0) goto code_r0x0001401c8306;
          *(ulonglong *)(uVar6 + 0x30 + uVar25 * 8) =
               uVar18 | 1L << ((ulonglong)(uVar24 >> 3) & 0x3f);
          uVar6 = *(ulonglong *)(*puVar5 + 8);
          uVar24 = (uint)uVar6 & 7;
          if (uVar24 == 5) {
            if (((uVar6 & 0xff8) == 0) && ((*(byte *)((longlong)puVar5 + 0x14) & 1) == 0)) {
              uVar24 = (uint)puVar5[3] & 7;
              goto code_r0x0001401c85e5;
            }
          }
          else {
code_r0x0001401c85e5:
            if (uVar24 == 1) goto code_r0x0001401c8306;
          }
          puVar10 = (undefined8 *)param_3[1];
          if ((puVar10 == (undefined8 *)0x0) ||
             (puVar9 = (undefined8 *)*param_3, puVar9 == puVar10 + 0x100)) {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0x7f;
            }
            FUN_145086330(param_3);
            puVar9 = (undefined8 *)*param_3;
          }
          *param_3 = puVar9 + 2;
          *puVar9 = puVar5;
          puVar9[1] = uVar6;
          goto code_r0x0001401c8306;
        }
        uVar25 = (ulonglong)(uVar24 >> 9 & 0x1f);
        uVar18 = *(ulonglong *)(uVar6 + 0x30 + uVar25 * 8);
        if ((uVar18 >> ((ulonglong)puVar7 >> 3 & 0x3f) & 1) != 0) goto code_r0x0001401c8306;
        *(ulonglong *)(uVar6 + 0x30 + uVar25 * 8) = uVar18 | 1L << ((ulonglong)puVar7 >> 3 & 0x3f);
        uVar6 = *(ulonglong *)(*puVar7 + 8);
        uVar24 = (uint)uVar6 & 7;
        if (uVar24 == 5) {
          if (((uVar6 & 0xff8) == 0) && ((*(byte *)((longlong)puVar7 + 0x14) & 1) == 0)) {
            uVar24 = (uint)puVar7[3] & 7;
            goto code_r0x0001401c8268;
          }
        }
        else {
code_r0x0001401c8268:
          if (uVar24 == 1) goto code_r0x0001401c8306;
        }
        puVar10 = (undefined8 *)param_3[1];
        if ((puVar10 == (undefined8 *)0x0) ||
           (puVar9 = (undefined8 *)*param_3, puVar9 == puVar10 + 0x100)) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0x7f;
          }
          FUN_145086330(param_3);
          puVar9 = (undefined8 *)*param_3;
        }
      }
      goto code_r0x0001401c8291;
    }
    goto code_r0x0001401c8306;
  case 4:
    uVar6 = (ulonglong)((uint)uVar20 >> 0x10 & 0x3ff);
    uVar18 = uVar20 >> 0x1a & 0x3ff;
    lVar4 = FUN_1406e0920(uVar20);
    if (uVar6 <= uVar18) {
      lVar21 = **(longlong **)(unaff_GS_OFFSET + 0x58);
code_r0x0001401c87e3:
      if (((*(ulonglong *)(lVar4 + (uVar6 >> 6) * 8) >> (uVar6 & 0x3f) & 1) != 0) &&
         (puVar12 = *(ulonglong **)(param_1 + 8 + uVar6 * 8), puVar12 != (ulonglong *)0x0)) {
        puVar7 = (ulonglong *)(param_1 + 8 + uVar6 * 8);
        if (puVar12 <= (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU) &&
            _DAT_14abce178 <= puVar12) {
          if ((puVar12 < *(ulonglong **)(param_4 + 0x50)) &&
             (*(ulonglong **)(param_4 + 0x48) <= puVar12)) {
            uVar20 = *puVar12;
            if ((uVar20 & 2) == 0) {
              if ((uVar20 & 1) == 0) {
                puVar5 = (ulonglong *)FUN_145086050(param_4,puVar12);
                if (puVar5 == puVar12) goto code_r0x0001401c8a05;
code_r0x0001401c8907:
                *puVar7 = (ulonglong)puVar5;
                puVar12 = (ulonglong *)
                          (((ulonglong)puVar5 & 0xffffffffffffc000) + 0x30 +
                          (ulonglong)((uint)puVar5 >> 9 & 0x1f) * 8);
                *puVar12 = *puVar12 | 1L << ((ulonglong)((uint)puVar5 >> 3) & 0x3f);
              }
              else {
                puVar12 = (ulonglong *)(uVar20 & 0xfffffffffffffff8);
                *puVar7 = (ulonglong)puVar12;
                if (puVar12 <= (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU) &&
                    _DAT_14abce178 <= puVar12) goto code_r0x0001401c8a05;
              }
            }
            else {
code_r0x0001401c8a05:
              if (((puVar7 < _DAT_14abce178 ||
                    (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU) < puVar7) &&
                  (_DAT_14abce178 <= puVar7)) &&
                 (puVar7 < (ulonglong *)
                           ((longlong)_DAT_14abce178 +
                           lRam000000014abce198 + lRam000000014abce180 * 0x10000))) {
                *(undefined1 *)
                 (_DAT_14abce1f8 +
                 ((ulonglong)((longlong)puVar7 - _DAT_14abce1e8) >> 9 & 0xffffffff)) = 1;
              }
            }
          }
          goto code_r0x0001401c8a3f;
        }
        if ((puVar12 < _DAT_14abce178) ||
           ((ulonglong *)
            ((longlong)_DAT_14abce178 + lRam000000014abce198 + lRam000000014abce180 * 0x10000) <=
            puVar12)) {
          if ((puVar12 < *(ulonglong **)(param_4 + 0x18d0)) ||
             (*(ulonglong **)(param_4 + 0x18d8) <= puVar12)) goto code_r0x0001401c8a3f;
          lVar22 = (longlong)*(int *)(lVar21 + 0xff4);
          puVar10 = *(undefined8 **)(param_4 + 0x17e0 + lVar22 * 8);
          if (((puVar10 == (undefined8 *)0x0) || (puVar7 = (ulonglong *)*puVar10, puVar12 < puVar7))
             || ((ulonglong *)puVar10[1] <= puVar12)) {
            lVar15 = *(longlong *)(param_4 + 0x1838);
            uVar20 = (ulonglong)*(uint *)(param_4 + 0x1834);
            lVar13 = lVar15;
            if (uVar20 != 0) {
              lVar16 = lVar15;
              uVar25 = uVar20;
              do {
                uVar23 = uVar25 >> 1;
                lVar13 = lVar16 + 0x10 + uVar23 * 0x10;
                uVar25 = ~uVar23 + uVar25;
                if (puVar12 < *(ulonglong **)(lVar13 + -0x10)) {
                  lVar13 = lVar16;
                  uVar25 = uVar23;
                }
                lVar16 = lVar13;
              } while (0 < (longlong)uVar25);
            }
            lVar16 = lVar13 + -0x10;
            if (lVar13 == uVar20 * 0x10 + lVar15) {
              lVar16 = (ulonglong)(*(uint *)(param_4 + 0x1834) - 1) * 0x10 + lVar15;
            }
            do {
              uVar24 = *(uint *)(param_4 + 0x1820);
              uVar20 = (ulonglong)uVar24;
              if (uVar24 != 0) {
                uVar2 = *(uint *)(lVar16 + 8);
                uVar3 = (uVar2 >> 0x10 ^ uVar2) * -0x7a143595;
                uVar3 = (uVar3 >> 0xd ^ uVar3) * -0x3d4d51cb;
                lVar13 = *(longlong *)(param_4 + 0x1828);
                uVar25 = (ulonglong)((uVar3 >> 0x10 ^ uVar3) & uVar24 - 1);
                lVar15 = uVar25 * 0x68;
                uVar3 = *(uint *)(lVar13 + lVar15);
                while( true ) {
                  if (uVar3 == uVar2) {
                    if (uVar24 == (uint)uVar25) goto code_r0x0001401c8bd3;
                    goto code_r0x0001401c8bb9;
                  }
                  puVar14 = (uint *)(lVar15 + lVar13);
                  if (uVar3 == 0) break;
                  uVar25 = (ulonglong)
                           ((int)((ulonglong)((longlong)puVar14 + (0x68 - lVar13)) >> 3) *
                            -0x3b13b13b & uVar24 - 1);
                  lVar15 = uVar25 * 0x68;
                  uVar3 = *(uint *)(lVar13 + lVar15);
                }
                if (*(uint *)(param_4 + 0x1824) != (uVar24 * 0x4b) / 100) goto code_r0x0001401c8e26;
              }
              FUN_141d83dd0((uint *)(param_4 + 0x1820),uVar24 * 2);
            } while( true );
          }
          goto code_r0x0001401c8bfc;
        }
        uVar20 = *puVar12;
        if ((uVar20 & 1) != 0) {
          *puVar7 = uVar20 & 0xfffffffffffffff8;
          goto code_r0x0001401c8a3f;
        }
        uVar25 = (longlong)puVar12 - lRam00000001498c41b0;
        if ((uVar25 < 0x1000000) &&
           ((*(uint *)((uVar25 >> 0x15) * 4 + 0x1498c41b8) >> ((uint)(uVar25 >> 0x10) & 0x1f) & 1)
            != 0)) {
          uVar25 = *(ulonglong *)((longlong)puVar12 + (8 - puVar12[-1]));
          if ((uVar25 & 1) != 0) goto code_r0x0001401c8a3f;
          *(ulonglong *)((longlong)puVar12 + (8 - puVar12[-1])) = uVar25 | 1;
          uVar20 = *(ulonglong *)(uVar20 + 8);
          uVar2 = (uint)uVar20 & 7;
          uVar24 = uVar2;
          if (uVar2 == 5) {
            if (((uVar20 & 0xff8) == 0) && ((*(byte *)((longlong)puVar12 + 0x14) & 1) == 0)) {
              uVar24 = (uint)puVar12[3] & 7;
              goto code_r0x0001401c8d97;
            }
          }
          else {
code_r0x0001401c8d97:
            if ((uVar2 == 6) || (uVar24 == 1)) goto code_r0x0001401c8a3f;
          }
          goto code_r0x0001401c8dae;
        }
        uVar20 = (ulonglong)puVar12 & 0xffffffffffffc000;
        uVar24 = (uint)puVar12;
        if (*(char *)(uVar20 + 10) != '\0') {
          puVar5 = (ulonglong *)FUN_145086050(param_4,puVar12);
          if (puVar5 != puVar12) goto code_r0x0001401c8907;
          FUN_143e11a40(param_4 + 0x100,uVar20);
          uVar23 = (ulonglong)(uVar24 >> 9 & 0x1f);
          uVar25 = *(ulonglong *)(uVar20 + 0x30 + uVar23 * 8);
          if ((uVar25 >> ((ulonglong)(uVar24 >> 3) & 0x3f) & 1) != 0) goto code_r0x0001401c8a3f;
          *(ulonglong *)(uVar20 + 0x30 + uVar23 * 8) =
               uVar25 | 1L << ((ulonglong)(uVar24 >> 3) & 0x3f);
          uVar20 = *(ulonglong *)(*puVar5 + 8);
          uVar24 = (uint)uVar20 & 7;
          if (uVar24 == 5) {
            if (((uVar20 & 0xff8) == 0) && ((*(byte *)((longlong)puVar5 + 0x14) & 1) == 0)) {
              uVar24 = (uint)puVar5[3] & 7;
              goto code_r0x0001401c8cfc;
            }
          }
          else {
code_r0x0001401c8cfc:
            if (uVar24 == 1) goto code_r0x0001401c8a3f;
          }
          puVar10 = (undefined8 *)param_3[1];
          if ((puVar10 == (undefined8 *)0x0) ||
             (puVar9 = (undefined8 *)*param_3, puVar9 == puVar10 + 0x100)) {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0x7f;
            }
            FUN_145086330(param_3);
            puVar9 = (undefined8 *)*param_3;
          }
          *param_3 = puVar9 + 2;
          *puVar9 = puVar5;
          puVar9[1] = uVar20;
          goto code_r0x0001401c8a3f;
        }
        uVar23 = (ulonglong)(uVar24 >> 9 & 0x1f);
        uVar25 = *(ulonglong *)(uVar20 + 0x30 + uVar23 * 8);
        if ((uVar25 >> ((ulonglong)puVar12 >> 3 & 0x3f) & 1) != 0) goto code_r0x0001401c8a3f;
        *(ulonglong *)(uVar20 + 0x30 + uVar23 * 8) = uVar25 | 1L << ((ulonglong)puVar12 >> 3 & 0x3f)
        ;
        uVar20 = *(ulonglong *)(*puVar12 + 8);
        uVar24 = (uint)uVar20 & 7;
        if (uVar24 == 5) {
          if (((uVar20 & 0xff8) == 0) && ((*(byte *)((longlong)puVar12 + 0x14) & 1) == 0)) {
            uVar24 = (uint)puVar12[3] & 7;
            goto code_r0x0001401c89a2;
          }
        }
        else {
code_r0x0001401c89a2:
          if (uVar24 == 1) goto code_r0x0001401c8a3f;
        }
        puVar10 = (undefined8 *)param_3[1];
        if ((puVar10 == (undefined8 *)0x0) ||
           (puVar9 = (undefined8 *)*param_3, puVar9 == puVar10 + 0x100)) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0x7f;
          }
          FUN_145086330(param_3);
          puVar9 = (undefined8 *)*param_3;
        }
        goto code_r0x0001401c89cb;
      }
      goto code_r0x0001401c8a3f;
    }
    break;
  case 5:
    lVar4 = 3;
    if ((uVar20 & 0xff8) != 0) goto code_r0x0001401c807e;
    if ((*(byte *)(param_1 + 0x14) & 1) == 0) {
      uVar20 = *(ulonglong *)(param_1 + 0x18);
      uVar2 = (uint)uVar20;
      uVar24 = uVar2 & 7;
      if (uVar24 == 4) {
        uVar6 = (ulonglong)(uVar2 >> 3 & 0x1fff);
        lVar4 = FUN_1406e0920(uVar20);
        lVar21 = *(uint *)(param_1 + 8) * uVar6;
        if (lVar21 != 0) {
          uVar24 = uVar2 >> 0x10 & 0x3ff;
          uVar20 = uVar20 >> 0x1a & 0x3ff;
          if (uVar24 <= (uint)uVar20) {
            lVar22 = param_1 + 0x28;
            lVar13 = **(longlong **)(unaff_GS_OFFSET + 0x58);
code_r0x0001401c9df0:
            uVar18 = (ulonglong)uVar24;
code_r0x0001401c9df5:
            if (((*(ulonglong *)(lVar4 + (uVar18 >> 6) * 8) >> (uVar18 & 0x3f) & 1) != 0) &&
               (puVar12 = *(ulonglong **)(lVar22 + uVar18 * 8), puVar12 != (ulonglong *)0x0)) {
              puVar7 = (ulonglong *)(lVar22 + uVar18 * 8);
              if (puVar12 <= (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU) &&
                  _DAT_14abce178 <= puVar12) {
                if ((puVar12 < *(ulonglong **)(param_4 + 0x50)) &&
                   (*(ulonglong **)(param_4 + 0x48) <= puVar12)) {
                  uVar25 = *puVar12;
                  if ((uVar25 & 2) == 0) {
                    if ((uVar25 & 1) == 0) {
                      puVar5 = (ulonglong *)FUN_145086050(param_4,puVar12);
                      if (puVar5 == puVar12) goto code_r0x0001401ca017;
code_r0x0001401c9f19:
                      *puVar7 = (ulonglong)puVar5;
                      puVar12 = (ulonglong *)
                                (((ulonglong)puVar5 & 0xffffffffffffc000) + 0x30 +
                                (ulonglong)((uint)puVar5 >> 9 & 0x1f) * 8);
                      *puVar12 = *puVar12 | 1L << ((ulonglong)((uint)puVar5 >> 3) & 0x3f);
                    }
                    else {
                      puVar12 = (ulonglong *)(uVar25 & 0xfffffffffffffff8);
                      *puVar7 = (ulonglong)puVar12;
                      if (puVar12 <= (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU) &&
                          _DAT_14abce178 <= puVar12) goto code_r0x0001401ca017;
                    }
                  }
                  else {
code_r0x0001401ca017:
                    if (((puVar7 < _DAT_14abce178 ||
                          (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU) < puVar7) &&
                        (_DAT_14abce178 <= puVar7)) &&
                       (puVar7 < (ulonglong *)
                                 ((longlong)_DAT_14abce178 +
                                 lRam000000014abce198 + lRam000000014abce180 * 0x10000))) {
                      *(undefined1 *)
                       (_DAT_14abce1f8 +
                       ((ulonglong)((longlong)puVar7 - _DAT_14abce1e8) >> 9 & 0xffffffff)) = 1;
                    }
                  }
                }
                goto code_r0x0001401ca051;
              }
              if ((puVar12 < _DAT_14abce178) ||
                 ((ulonglong *)
                  ((longlong)_DAT_14abce178 + lRam000000014abce198 + lRam000000014abce180 * 0x10000)
                  <= puVar12)) {
                if ((puVar12 < *(ulonglong **)(param_4 + 0x18d0)) ||
                   (*(ulonglong **)(param_4 + 0x18d8) <= puVar12)) goto code_r0x0001401ca051;
                lVar15 = (longlong)*(int *)(lVar13 + 0xff4);
                puVar10 = *(undefined8 **)(param_4 + 0x17e0 + lVar15 * 8);
                if (((puVar10 == (undefined8 *)0x0) ||
                    (puVar7 = (ulonglong *)*puVar10, puVar12 < puVar7)) ||
                   ((ulonglong *)puVar10[1] <= puVar12)) {
                  lVar17 = *(longlong *)(param_4 + 0x1838);
                  uVar25 = (ulonglong)*(uint *)(param_4 + 0x1834);
                  lVar16 = lVar17;
                  if (uVar25 != 0) {
                    lVar11 = lVar17;
                    uVar23 = uVar25;
                    do {
                      uVar8 = uVar23 >> 1;
                      lVar16 = lVar11 + 0x10 + uVar8 * 0x10;
                      uVar23 = ~uVar8 + uVar23;
                      if (puVar12 < *(ulonglong **)(lVar16 + -0x10)) {
                        lVar16 = lVar11;
                        uVar23 = uVar8;
                      }
                      lVar11 = lVar16;
                    } while (0 < (longlong)uVar23);
                  }
                  lVar11 = lVar16 + -0x10;
                  if (lVar16 == uVar25 * 0x10 + lVar17) {
                    lVar11 = (ulonglong)(*(uint *)(param_4 + 0x1834) - 1) * 0x10 + lVar17;
                  }
                  do {
                    uVar2 = *(uint *)(param_4 + 0x1820);
                    uVar25 = (ulonglong)uVar2;
                    if (uVar2 != 0) {
                      uVar3 = *(uint *)(lVar11 + 8);
                      uVar1 = (uVar3 >> 0x10 ^ uVar3) * -0x7a143595;
                      uVar1 = (uVar1 >> 0xd ^ uVar1) * -0x3d4d51cb;
                      lVar16 = *(longlong *)(param_4 + 0x1828);
                      uVar23 = (ulonglong)((uVar1 >> 0x10 ^ uVar1) & uVar2 - 1);
                      lVar17 = uVar23 * 0x68;
                      uVar1 = *(uint *)(lVar16 + lVar17);
                      while( true ) {
                        if (uVar1 == uVar3) {
                          if (uVar2 == (uint)uVar23) goto code_r0x0001401ca1e6;
                          goto code_r0x0001401ca1cc;
                        }
                        puVar14 = (uint *)(lVar17 + lVar16);
                        if (uVar1 == 0) break;
                        uVar23 = (ulonglong)
                                 ((int)((ulonglong)((longlong)puVar14 + (0x68 - lVar16)) >> 3) *
                                  -0x3b13b13b & uVar2 - 1);
                        lVar17 = uVar23 * 0x68;
                        uVar1 = *(uint *)(lVar16 + lVar17);
                      }
                      if (*(uint *)(param_4 + 0x1824) != (uVar2 * 0x4b) / 100)
                      goto code_r0x0001401ca439;
                    }
                    FUN_141d83dd0((uint *)(param_4 + 0x1820),uVar2 * 2);
                  } while( true );
                }
                goto code_r0x0001401ca20f;
              }
              uVar25 = *puVar12;
              if ((uVar25 & 1) != 0) {
                *puVar7 = uVar25 & 0xfffffffffffffff8;
                goto code_r0x0001401ca051;
              }
              uVar23 = (longlong)puVar12 - lRam00000001498c41b0;
              if ((uVar23 < 0x1000000) &&
                 ((*(uint *)((uVar23 >> 0x15) * 4 + 0x1498c41b8) >> ((uint)(uVar23 >> 0x10) & 0x1f)
                  & 1) != 0)) {
                uVar23 = *(ulonglong *)((longlong)puVar12 + (8 - puVar12[-1]));
                if ((uVar23 & 1) != 0) goto code_r0x0001401ca051;
                *(ulonglong *)((longlong)puVar12 + (8 - puVar12[-1])) = uVar23 | 1;
                uVar25 = *(ulonglong *)(uVar25 + 8);
                uVar3 = (uint)uVar25 & 7;
                uVar2 = uVar3;
                if (uVar3 == 5) {
                  if (((uVar25 & 0xff8) == 0) && ((*(byte *)((longlong)puVar12 + 0x14) & 1) == 0)) {
                    uVar2 = (uint)puVar12[3] & 7;
                    goto code_r0x0001401ca3aa;
                  }
                }
                else {
code_r0x0001401ca3aa:
                  if ((uVar3 == 6) || (uVar2 == 1)) goto code_r0x0001401ca051;
                }
                goto code_r0x0001401ca3c1;
              }
              uVar25 = (ulonglong)puVar12 & 0xffffffffffffc000;
              uVar2 = (uint)puVar12;
              if (*(char *)(uVar25 + 10) != '\0') {
                puVar5 = (ulonglong *)FUN_145086050(param_4,puVar12);
                if (puVar5 != puVar12) goto code_r0x0001401c9f19;
                FUN_143e11a40(param_4 + 0x100,uVar25);
                uVar8 = (ulonglong)(uVar2 >> 9 & 0x1f);
                uVar23 = *(ulonglong *)(uVar25 + 0x30 + uVar8 * 8);
                if ((uVar23 >> ((ulonglong)(uVar2 >> 3) & 0x3f) & 1) != 0)
                goto code_r0x0001401ca051;
                *(ulonglong *)(uVar25 + 0x30 + uVar8 * 8) =
                     uVar23 | 1L << ((ulonglong)(uVar2 >> 3) & 0x3f);
                uVar25 = *(ulonglong *)(*puVar5 + 8);
                uVar2 = (uint)uVar25 & 7;
                if (uVar2 == 5) {
                  if (((uVar25 & 0xff8) == 0) && ((*(byte *)((longlong)puVar5 + 0x14) & 1) == 0)) {
                    uVar2 = (uint)puVar5[3] & 7;
                    goto code_r0x0001401ca30f;
                  }
                }
                else {
code_r0x0001401ca30f:
                  if (uVar2 == 1) goto code_r0x0001401ca051;
                }
                puVar10 = (undefined8 *)param_3[1];
                if ((puVar10 == (undefined8 *)0x0) ||
                   (puVar9 = (undefined8 *)*param_3, puVar9 == puVar10 + 0x100)) {
                  if (puVar10 != (undefined8 *)0x0) {
                    *puVar10 = 0x7f;
                  }
                  FUN_145086330(param_3);
                  puVar9 = (undefined8 *)*param_3;
                }
                *param_3 = puVar9 + 2;
                *puVar9 = puVar5;
                puVar9[1] = uVar25;
                goto code_r0x0001401ca051;
              }
              uVar8 = (ulonglong)(uVar2 >> 9 & 0x1f);
              uVar23 = *(ulonglong *)(uVar25 + 0x30 + uVar8 * 8);
              if ((uVar23 >> ((ulonglong)puVar12 >> 3 & 0x3f) & 1) != 0) goto code_r0x0001401ca051;
              *(ulonglong *)(uVar25 + 0x30 + uVar8 * 8) =
                   uVar23 | 1L << ((ulonglong)puVar12 >> 3 & 0x3f);
              uVar25 = *(ulonglong *)(*puVar12 + 8);
              uVar2 = (uint)uVar25 & 7;
              if (uVar2 == 5) {
                if (((uVar25 & 0xff8) == 0) && ((*(byte *)((longlong)puVar12 + 0x14) & 1) == 0)) {
                  uVar2 = (uint)puVar12[3] & 7;
                  goto code_r0x0001401c9fb4;
                }
              }
              else {
code_r0x0001401c9fb4:
                if (uVar2 == 1) goto code_r0x0001401ca051;
              }
              puVar10 = (undefined8 *)param_3[1];
              if ((puVar10 == (undefined8 *)0x0) ||
                 (puVar9 = (undefined8 *)*param_3, puVar9 == puVar10 + 0x100)) {
                if (puVar10 != (undefined8 *)0x0) {
                  *puVar10 = 0x7f;
                }
                FUN_145086330(param_3);
                puVar9 = (undefined8 *)*param_3;
              }
              goto code_r0x0001401c9fdd;
            }
            goto code_r0x0001401ca051;
          }
        }
      }
      else if (uVar24 == 3) {
        uVar6 = (ulonglong)(uVar2 >> 3 & 0x1ff);
        lVar4 = *(uint *)(param_1 + 8) * uVar6;
        if ((lVar4 != 0) && (uVar20 = uVar20 >> 0xc & 0x7ffffffffffff, uVar6 != 0 && uVar20 != 0)) {
          lVar21 = param_1 + 0x28;
          lVar22 = **(longlong **)(unaff_GS_OFFSET + 0x58);
code_r0x0001401c966d:
          uVar25 = 0;
          uVar18 = uVar20;
code_r0x0001401c9675:
          if (((uVar18 & 1) != 0) &&
             (puVar12 = *(ulonglong **)(lVar21 + uVar25 * 8), puVar12 != (ulonglong *)0x0)) {
            puVar7 = (ulonglong *)(lVar21 + uVar25 * 8);
            if (_DAT_14abce178 <= puVar12 &&
                puVar12 <= (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU)) {
              if ((puVar12 < *(ulonglong **)(param_4 + 0x50)) &&
                 (*(ulonglong **)(param_4 + 0x48) <= puVar12)) {
                uVar23 = *puVar12;
                if ((uVar23 & 2) == 0) {
                  if ((uVar23 & 1) == 0) {
                    puVar5 = (ulonglong *)FUN_145086050(param_4,puVar12,param_3);
                    if (puVar5 == puVar12) goto code_r0x0001401c988f;
code_r0x0001401c9792:
                    *puVar7 = (ulonglong)puVar5;
                    puVar12 = (ulonglong *)
                              (((ulonglong)puVar5 & 0xffffffffffffc000) + 0x30 +
                              (ulonglong)((uint)puVar5 >> 9 & 0x1f) * 8);
                    *puVar12 = *puVar12 | 1L << ((ulonglong)((uint)puVar5 >> 3) & 0x3f);
                  }
                  else {
                    puVar12 = (ulonglong *)(uVar23 & 0xfffffffffffffff8);
                    *puVar7 = (ulonglong)puVar12;
                    if (_DAT_14abce178 <= puVar12 &&
                        puVar12 <= (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU))
                    goto code_r0x0001401c988f;
                  }
                }
                else {
code_r0x0001401c988f:
                  if (((puVar7 < _DAT_14abce178 ||
                        (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU) < puVar7) &&
                      (_DAT_14abce178 <= puVar7)) &&
                     (puVar7 < (ulonglong *)
                               ((longlong)_DAT_14abce178 +
                               lRam000000014abce198 + lRam000000014abce180 * 0x10000))) {
                    *(undefined1 *)
                     (_DAT_14abce1f8 +
                     ((ulonglong)((longlong)puVar7 - _DAT_14abce1e8) >> 9 & 0xffffffff)) = 1;
                  }
                }
              }
              goto code_r0x0001401c98c9;
            }
            if ((puVar12 < _DAT_14abce178) ||
               ((ulonglong *)
                ((longlong)_DAT_14abce178 + lRam000000014abce198 + lRam000000014abce180 * 0x10000)
                <= puVar12)) {
              if ((puVar12 < *(ulonglong **)(param_4 + 0x18d0)) ||
                 (*(ulonglong **)(param_4 + 0x18d8) <= puVar12)) goto code_r0x0001401c98c9;
              lVar13 = (longlong)*(int *)(lVar22 + 0xff4);
              puVar10 = *(undefined8 **)(param_4 + 0x17e0 + lVar13 * 8);
              if (((puVar10 == (undefined8 *)0x0) ||
                  (puVar7 = (ulonglong *)*puVar10, puVar12 < puVar7)) ||
                 ((ulonglong *)puVar10[1] <= puVar12)) {
                lVar16 = *(longlong *)(param_4 + 0x1838);
                uVar8 = (ulonglong)*(uint *)(param_4 + 0x1834);
                lVar17 = lVar16;
                lVar15 = lVar16;
                uVar23 = uVar8;
                if (uVar8 != 0) {
                  do {
                    uVar19 = uVar23 >> 1;
                    lVar15 = lVar17 + 0x10 + uVar19 * 0x10;
                    uVar23 = ~uVar19 + uVar23;
                    if (puVar12 < *(ulonglong **)(lVar15 + -0x10)) {
                      lVar15 = lVar17;
                      uVar23 = uVar19;
                    }
                    lVar17 = lVar15;
                  } while (0 < (longlong)uVar23);
                }
                lVar17 = lVar15 + -0x10;
                if (lVar15 == uVar8 * 0x10 + lVar16) {
                  lVar17 = (ulonglong)(*(uint *)(param_4 + 0x1834) - 1) * 0x10 + lVar16;
                }
                do {
                  uVar24 = *(uint *)(param_4 + 0x1820);
                  if (uVar24 != 0) {
                    uVar2 = *(uint *)(lVar17 + 8);
                    uVar3 = (uVar2 >> 0x10 ^ uVar2) * -0x7a143595;
                    uVar3 = (uVar3 >> 0xd ^ uVar3) * -0x3d4d51cb;
                    lVar15 = *(longlong *)(param_4 + 0x1828);
                    uVar23 = (ulonglong)((uVar3 >> 0x10 ^ uVar3) & uVar24 - 1);
                    lVar16 = uVar23 * 0x68;
                    uVar3 = *(uint *)(lVar15 + lVar16);
                    while( true ) {
                      if (uVar3 == uVar2) goto code_r0x0001401c9c7c;
                      puVar14 = (uint *)(lVar16 + lVar15);
                      if (uVar3 == 0) break;
                      uVar23 = (ulonglong)
                               ((int)((ulonglong)((longlong)puVar14 + (0x68 - lVar15)) >> 3) *
                                -0x3b13b13b & uVar24 - 1);
                      lVar16 = uVar23 * 0x68;
                      uVar3 = *(uint *)(lVar15 + lVar16);
                    }
                    if (*(uint *)(param_4 + 0x1824) != (uVar24 * 0x4b) / 100)
                    goto code_r0x0001401c9be2;
                  }
                  FUN_141d83dd0((uint *)(param_4 + 0x1820),uVar24 * 2);
                } while( true );
              }
              goto code_r0x0001401c9cbf;
            }
            uVar23 = *puVar12;
            if ((uVar23 & 1) != 0) {
              *puVar7 = uVar23 & 0xfffffffffffffff8;
              goto code_r0x0001401c98c9;
            }
            uVar8 = (longlong)puVar12 - lRam00000001498c41b0;
            if ((uVar8 < 0x1000000) &&
               ((*(uint *)((uVar8 >> 0x15) * 4 + 0x1498c41b8) >> ((uint)(uVar8 >> 0x10) & 0x1f) & 1)
                != 0)) {
              uVar8 = *(ulonglong *)((longlong)puVar12 + (8 - puVar12[-1]));
              if ((uVar8 & 1) != 0) goto code_r0x0001401c98c9;
              *(ulonglong *)((longlong)puVar12 + (8 - puVar12[-1])) = uVar8 | 1;
              uVar23 = *(ulonglong *)(uVar23 + 8);
              uVar2 = (uint)uVar23 & 7;
              uVar24 = uVar2;
              if (uVar2 == 5) {
                if (((uVar23 & 0xff8) == 0) && ((*(byte *)((longlong)puVar12 + 0x14) & 1) == 0)) {
                  uVar24 = (uint)puVar12[3] & 7;
                  goto code_r0x0001401c9b53;
                }
              }
              else {
code_r0x0001401c9b53:
                if ((uVar2 == 6) || (uVar24 == 1)) goto code_r0x0001401c98c9;
              }
              goto code_r0x0001401c9b6a;
            }
            uVar23 = (ulonglong)puVar12 & 0xffffffffffffc000;
            uVar24 = (uint)puVar12;
            if (*(char *)(uVar23 + 10) != '\0') {
              puVar5 = (ulonglong *)FUN_145086050(param_4,puVar12,param_3);
              if (puVar5 != puVar12) goto code_r0x0001401c9792;
              FUN_143e11a40(param_4 + 0x100,uVar23);
              uVar19 = (ulonglong)(uVar24 >> 9 & 0x1f);
              uVar8 = *(ulonglong *)(uVar23 + 0x30 + uVar19 * 8);
              if ((uVar8 >> ((ulonglong)(uVar24 >> 3) & 0x3f) & 1) != 0) goto code_r0x0001401c98c9;
              *(ulonglong *)(uVar23 + 0x30 + uVar19 * 8) =
                   uVar8 | 1L << ((ulonglong)(uVar24 >> 3) & 0x3f);
              uVar23 = *(ulonglong *)(*puVar5 + 8);
              uVar24 = (uint)uVar23 & 7;
              if (uVar24 == 5) {
                if (((uVar23 & 0xff8) == 0) && ((*(byte *)((longlong)puVar5 + 0x14) & 1) == 0)) {
                  uVar24 = (uint)puVar5[3] & 7;
                  goto code_r0x0001401c9ab5;
                }
              }
              else {
code_r0x0001401c9ab5:
                if (uVar24 == 1) goto code_r0x0001401c98c9;
              }
              puVar10 = (undefined8 *)param_3[1];
              if ((puVar10 == (undefined8 *)0x0) ||
                 (puVar9 = (undefined8 *)*param_3, puVar9 == puVar10 + 0x100)) {
                if (puVar10 != (undefined8 *)0x0) {
                  *puVar10 = 0x7f;
                }
                FUN_145086330(param_3);
                puVar9 = (undefined8 *)*param_3;
              }
              *param_3 = puVar9 + 2;
              *puVar9 = puVar5;
              puVar9[1] = uVar23;
              goto code_r0x0001401c98c9;
            }
            uVar19 = (ulonglong)(uVar24 >> 9 & 0x1f);
            uVar8 = *(ulonglong *)(uVar23 + 0x30 + uVar19 * 8);
            if ((uVar8 >> ((ulonglong)puVar12 >> 3 & 0x3f) & 1) != 0) goto code_r0x0001401c98c9;
            *(ulonglong *)(uVar23 + 0x30 + uVar19 * 8) =
                 uVar8 | 1L << ((ulonglong)puVar12 >> 3 & 0x3f);
            uVar23 = *(ulonglong *)(*puVar12 + 8);
            uVar24 = (uint)uVar23 & 7;
            if (uVar24 == 5) {
              if (((uVar23 & 0xff8) == 0) && ((*(byte *)((longlong)puVar12 + 0x14) & 1) == 0)) {
                uVar24 = (uint)puVar12[3] & 7;
                goto code_r0x0001401c982f;
              }
            }
            else {
code_r0x0001401c982f:
              if (uVar24 == 1) goto code_r0x0001401c98c9;
            }
            puVar10 = (undefined8 *)param_3[1];
            if ((puVar10 == (undefined8 *)0x0) ||
               (puVar9 = (undefined8 *)*param_3, puVar9 == puVar10 + 0x100)) {
              if (puVar10 != (undefined8 *)0x0) {
                *puVar10 = 0x7f;
              }
              FUN_145086330(param_3);
              puVar9 = (undefined8 *)*param_3;
            }
            goto code_r0x0001401c9858;
          }
          goto code_r0x0001401c98c9;
        }
      }
      else if ((uVar24 == 2) &&
              (lVar4 = (uVar20 >> 3 & 0xfffffffffffffff) * (ulonglong)*(uint *)(param_1 + 8),
              lVar4 != 0)) {
        puVar12 = (ulonglong *)(param_1 + 0x28);
        lVar21 = **(longlong **)(unaff_GS_OFFSET + 0x58);
code_r0x0001401c8f4a:
        puVar7 = (ulonglong *)*puVar12;
        if (puVar7 != (ulonglong *)0x0) {
          if (puVar7 <= (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU) &&
              _DAT_14abce178 <= puVar7) {
            if ((puVar7 < *(ulonglong **)(param_4 + 0x50)) &&
               (*(ulonglong **)(param_4 + 0x48) <= puVar7)) {
              uVar20 = *puVar7;
              if ((uVar20 & 2) == 0) {
                if ((uVar20 & 1) == 0) {
                  puVar5 = (ulonglong *)FUN_145086050(param_4,puVar7,param_3);
                  if (puVar5 == puVar7) goto code_r0x0001401c9145;
code_r0x0001401c905b:
                  *puVar12 = (ulonglong)puVar5;
                  puVar7 = (ulonglong *)
                           (((ulonglong)puVar5 & 0xffffffffffffc000) + 0x30 +
                           (ulonglong)((uint)puVar5 >> 9 & 0x1f) * 8);
                  *puVar7 = *puVar7 | 1L << ((ulonglong)((uint)puVar5 >> 3) & 0x3f);
                }
                else {
                  puVar7 = (ulonglong *)(uVar20 & 0xfffffffffffffff8);
                  *puVar12 = (ulonglong)puVar7;
                  if (puVar7 <= (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU) &&
                      _DAT_14abce178 <= puVar7) goto code_r0x0001401c9145;
                }
              }
              else {
code_r0x0001401c9145:
                if (((puVar12 < _DAT_14abce178 ||
                      (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU) < puVar12) &&
                    (_DAT_14abce178 <= puVar12)) &&
                   (puVar12 < (ulonglong *)
                              ((longlong)_DAT_14abce178 +
                              lRam000000014abce198 + lRam000000014abce180 * 0x10000))) {
                  *(undefined1 *)
                   (_DAT_14abce1f8 +
                   ((ulonglong)((longlong)puVar12 - _DAT_14abce1e8) >> 9 & 0xffffffff)) = 1;
                }
              }
            }
            goto code_r0x0001401c917f;
          }
          if ((puVar7 < _DAT_14abce178) ||
             ((ulonglong *)
              ((longlong)_DAT_14abce178 + lRam000000014abce198 + lRam000000014abce180 * 0x10000) <=
              puVar7)) {
            if ((puVar7 < *(ulonglong **)(param_4 + 0x18d0)) ||
               (*(ulonglong **)(param_4 + 0x18d8) <= puVar7)) goto code_r0x0001401c917f;
            lVar22 = (longlong)*(int *)(lVar21 + 0xff4);
            puVar10 = *(undefined8 **)(param_4 + 0x17e0 + lVar22 * 8);
            if (((puVar10 == (undefined8 *)0x0) || (puVar5 = (ulonglong *)*puVar10, puVar7 < puVar5)
                ) || ((ulonglong *)puVar10[1] <= puVar7)) {
              lVar15 = *(longlong *)(param_4 + 0x1838);
              uVar20 = (ulonglong)*(uint *)(param_4 + 0x1834);
              lVar13 = lVar15;
              if (uVar20 != 0) {
                lVar16 = lVar15;
                uVar6 = uVar20;
                do {
                  uVar18 = uVar6 >> 1;
                  lVar13 = lVar16 + 0x10 + uVar18 * 0x10;
                  uVar6 = ~uVar18 + uVar6;
                  if (puVar7 < *(ulonglong **)(lVar13 + -0x10)) {
                    lVar13 = lVar16;
                    uVar6 = uVar18;
                  }
                  lVar16 = lVar13;
                } while (0 < (longlong)uVar6);
              }
              lVar16 = lVar13 + -0x10;
              if (lVar13 == uVar20 * 0x10 + lVar15) {
                lVar16 = (ulonglong)(*(uint *)(param_4 + 0x1834) - 1) * 0x10 + lVar15;
              }
              do {
                uVar24 = *(uint *)(param_4 + 0x1820);
                if (uVar24 != 0) {
                  uVar2 = *(uint *)(lVar16 + 8);
                  uVar3 = (uVar2 >> 0x10 ^ uVar2) * -0x7a143595;
                  uVar3 = (uVar3 >> 0xd ^ uVar3) * -0x3d4d51cb;
                  lVar13 = *(longlong *)(param_4 + 0x1828);
                  uVar20 = (ulonglong)((uVar3 >> 0x10 ^ uVar3) & uVar24 - 1);
                  lVar15 = uVar20 * 0x68;
                  uVar3 = *(uint *)(lVar13 + lVar15);
                  while( true ) {
                    if (uVar3 == uVar2) goto code_r0x0001401c9522;
                    puVar14 = (uint *)(lVar15 + lVar13);
                    if (uVar3 == 0) break;
                    uVar20 = (ulonglong)
                             ((int)((ulonglong)((longlong)puVar14 + (0x68 - lVar13)) >> 3) *
                              -0x3b13b13b & uVar24 - 1);
                    lVar15 = uVar20 * 0x68;
                    uVar3 = *(uint *)(lVar13 + lVar15);
                  }
                  if (*(uint *)(param_4 + 0x1824) != (uVar24 * 0x4b) / 100)
                  goto code_r0x0001401c9488;
                }
                FUN_141d83dd0((uint *)(param_4 + 0x1820),uVar24 * 2);
              } while( true );
            }
            goto code_r0x0001401c9565;
          }
          uVar20 = *puVar7;
          if ((uVar20 & 1) != 0) {
            *puVar12 = uVar20 & 0xfffffffffffffff8;
            goto code_r0x0001401c917f;
          }
          uVar6 = (longlong)puVar7 - lRam00000001498c41b0;
          if ((uVar6 < 0x1000000) &&
             ((*(uint *)((uVar6 >> 0x15) * 4 + 0x1498c41b8) >> ((uint)(uVar6 >> 0x10) & 0x1f) & 1)
              != 0)) {
            uVar6 = *(ulonglong *)((longlong)puVar7 + (8 - puVar7[-1]));
            if ((uVar6 & 1) != 0) goto code_r0x0001401c917f;
            *(ulonglong *)((longlong)puVar7 + (8 - puVar7[-1])) = uVar6 | 1;
            uVar20 = *(ulonglong *)(uVar20 + 8);
            uVar2 = (uint)uVar20 & 7;
            uVar24 = uVar2;
            if (uVar2 == 5) {
              if (((uVar20 & 0xff8) == 0) && ((*(byte *)((longlong)puVar7 + 0x14) & 1) == 0)) {
                uVar24 = (uint)puVar7[3] & 7;
                goto code_r0x0001401c93f6;
              }
            }
            else {
code_r0x0001401c93f6:
              if ((uVar2 == 6) || (uVar24 == 1)) goto code_r0x0001401c917f;
            }
            goto code_r0x0001401c940d;
          }
          uVar20 = (ulonglong)puVar7 & 0xffffffffffffc000;
          uVar24 = (uint)puVar7;
          if (*(char *)(uVar20 + 10) != '\0') {
            puVar5 = (ulonglong *)FUN_145086050(param_4,puVar7,param_3);
            if (puVar5 != puVar7) goto code_r0x0001401c905b;
            FUN_143e11a40(param_4 + 0x100,uVar20);
            uVar18 = (ulonglong)(uVar24 >> 9 & 0x1f);
            uVar6 = *(ulonglong *)(uVar20 + 0x30 + uVar18 * 8);
            if ((uVar6 >> ((ulonglong)(uVar24 >> 3) & 0x3f) & 1) != 0) goto code_r0x0001401c917f;
            *(ulonglong *)(uVar20 + 0x30 + uVar18 * 8) =
                 uVar6 | 1L << ((ulonglong)(uVar24 >> 3) & 0x3f);
            uVar20 = *(ulonglong *)(*puVar5 + 8);
            uVar24 = (uint)uVar20 & 7;
            if (uVar24 == 5) {
              if (((uVar20 & 0xff8) == 0) && ((*(byte *)((longlong)puVar5 + 0x14) & 1) == 0)) {
                uVar24 = (uint)puVar5[3] & 7;
                goto code_r0x0001401c9358;
              }
            }
            else {
code_r0x0001401c9358:
              if (uVar24 == 1) goto code_r0x0001401c917f;
            }
            puVar10 = (undefined8 *)param_3[1];
            if ((puVar10 == (undefined8 *)0x0) ||
               (puVar9 = (undefined8 *)*param_3, puVar9 == puVar10 + 0x100)) {
              if (puVar10 != (undefined8 *)0x0) {
                *puVar10 = 0x7f;
              }
              FUN_145086330(param_3);
              puVar9 = (undefined8 *)*param_3;
            }
            *param_3 = puVar9 + 2;
            *puVar9 = puVar5;
            puVar9[1] = uVar20;
            goto code_r0x0001401c917f;
          }
          uVar18 = (ulonglong)(uVar24 >> 9 & 0x1f);
          uVar6 = *(ulonglong *)(uVar20 + 0x30 + uVar18 * 8);
          if ((uVar6 >> ((ulonglong)puVar7 >> 3 & 0x3f) & 1) != 0) goto code_r0x0001401c917f;
          *(ulonglong *)(uVar20 + 0x30 + uVar18 * 8) = uVar6 | 1L << ((ulonglong)puVar7 >> 3 & 0x3f)
          ;
          uVar20 = *(ulonglong *)(*puVar7 + 8);
          uVar24 = (uint)uVar20 & 7;
          if (uVar24 == 5) {
            if (((uVar20 & 0xff8) == 0) && ((*(byte *)((longlong)puVar7 + 0x14) & 1) == 0)) {
              uVar24 = (uint)puVar7[3] & 7;
              goto code_r0x0001401c90e2;
            }
          }
          else {
code_r0x0001401c90e2:
            if (uVar24 == 1) goto code_r0x0001401c917f;
          }
          puVar10 = (undefined8 *)param_3[1];
          if ((puVar10 == (undefined8 *)0x0) ||
             (puVar9 = (undefined8 *)*param_3, puVar9 == puVar10 + 0x100)) {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0x7f;
            }
            FUN_145086330(param_3);
            puVar9 = (undefined8 *)*param_3;
          }
          goto code_r0x0001401c910b;
        }
        goto code_r0x0001401c917f;
      }
    }
    else if (*(int *)(param_1 + 8) != 0) {
      puVar12 = (ulonglong *)(param_1 + 0x28);
      uVar24 = 0;
      lVar4 = **(longlong **)(unaff_GS_OFFSET + 0x58);
code_r0x0001401c79b7:
      puVar7 = (ulonglong *)*puVar12;
      if (puVar7 != (ulonglong *)0x0) {
        if (puVar7 <= (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU) &&
            _DAT_14abce178 <= puVar7) {
          if ((puVar7 < *(ulonglong **)(param_4 + 0x50)) &&
             (*(ulonglong **)(param_4 + 0x48) <= puVar7)) {
            uVar20 = *puVar7;
            if ((uVar20 & 2) == 0) {
              if ((uVar20 & 1) == 0) {
                puVar5 = (ulonglong *)FUN_145086050(param_4,puVar7,param_3);
                if (puVar5 == puVar7) goto code_r0x0001401c7bc2;
code_r0x0001401c7ac9:
                *puVar12 = (ulonglong)puVar5;
                puVar7 = (ulonglong *)
                         (((ulonglong)puVar5 & 0xffffffffffffc000) + 0x30 +
                         (ulonglong)((uint)puVar5 >> 9 & 0x1f) * 8);
                *puVar7 = *puVar7 | 1L << ((ulonglong)((uint)puVar5 >> 3) & 0x3f);
              }
              else {
                puVar7 = (ulonglong *)(uVar20 & 0xfffffffffffffff8);
                *puVar12 = (ulonglong)puVar7;
                if (puVar7 <= (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU) &&
                    _DAT_14abce178 <= puVar7) goto code_r0x0001401c7bc2;
              }
            }
            else {
code_r0x0001401c7bc2:
              if (((puVar12 < _DAT_14abce178 ||
                    (ulonglong *)((longlong)_DAT_14abce178 + 0x1fffffU) < puVar12) &&
                  (_DAT_14abce178 <= puVar12)) &&
                 (puVar12 < (ulonglong *)
                            ((longlong)_DAT_14abce178 +
                            lRam000000014abce198 + lRam000000014abce180 * 0x10000))) {
                *(undefined1 *)
                 (_DAT_14abce1f8 +
                 ((ulonglong)((longlong)puVar12 - _DAT_14abce1e8) >> 9 & 0xffffffff)) = 1;
              }
            }
          }
          goto code_r0x0001401c7bfc;
        }
        if ((puVar7 < _DAT_14abce178) ||
           ((ulonglong *)
            ((longlong)_DAT_14abce178 + lRam000000014abce198 + lRam000000014abce180 * 0x10000) <=
            puVar7)) {
          if ((puVar7 < *(ulonglong **)(param_4 + 0x18d0)) ||
             (*(ulonglong **)(param_4 + 0x18d8) <= puVar7)) goto code_r0x0001401c7bfc;
          lVar21 = (longlong)*(int *)(lVar4 + 0xff4);
          puVar10 = *(undefined8 **)(param_4 + 0x17e0 + lVar21 * 8);
          if (((puVar10 == (undefined8 *)0x0) || (puVar5 = (ulonglong *)*puVar10, puVar7 < puVar5))
             || ((ulonglong *)puVar10[1] <= puVar7)) {
            lVar13 = *(longlong *)(param_4 + 0x1838);
            uVar20 = (ulonglong)*(uint *)(param_4 + 0x1834);
            lVar22 = lVar13;
            if (uVar20 != 0) {
              lVar15 = lVar13;
              uVar6 = uVar20;
              do {
                uVar18 = uVar6 >> 1;
                lVar22 = lVar15 + 0x10 + uVar18 * 0x10;
                uVar6 = ~uVar18 + uVar6;
                if (puVar7 < *(ulonglong **)(lVar22 + -0x10)) {
                  lVar22 = lVar15;
                  uVar6 = uVar18;
                }
                lVar15 = lVar22;
              } while (0 < (longlong)uVar6);
            }
            lVar15 = lVar22 + -0x10;
            if (lVar22 == uVar20 * 0x10 + lVar13) {
              lVar15 = (ulonglong)(*(uint *)(param_4 + 0x1834) - 1) * 0x10 + lVar13;
            }
            do {
              uVar2 = *(uint *)(param_4 + 0x1820);
              if (uVar2 != 0) {
                uVar3 = *(uint *)(lVar15 + 8);
                uVar1 = (uVar3 >> 0x10 ^ uVar3) * -0x7a143595;
                uVar1 = (uVar1 >> 0xd ^ uVar1) * -0x3d4d51cb;
                lVar22 = *(longlong *)(param_4 + 0x1828);
                uVar20 = (ulonglong)((uVar1 >> 0x10 ^ uVar1) & uVar2 - 1);
                lVar13 = uVar20 * 0x68;
                uVar1 = *(uint *)(lVar22 + lVar13);
                while( true ) {
                  if (uVar1 == uVar3) goto code_r0x0001401c7fa8;
                  puVar14 = (uint *)(lVar13 + lVar22);
                  if (uVar1 == 0) break;
                  uVar20 = (ulonglong)
                           ((int)((ulonglong)((longlong)puVar14 + (0x68 - lVar22)) >> 3) *
                            -0x3b13b13b & uVar2 - 1);
                  lVar13 = uVar20 * 0x68;
                  uVar1 = *(uint *)(lVar22 + lVar13);
                }
                if (*(uint *)(param_4 + 0x1824) != (uVar2 * 0x4b) / 100) goto code_r0x0001401c7f0e;
              }
              FUN_141d83dd0((uint *)(param_4 + 0x1820),uVar2 * 2);
            } while( true );
          }
          goto code_r0x0001401c7feb;
        }
        uVar20 = *puVar7;
        if ((uVar20 & 1) != 0) {
          *puVar12 = uVar20 & 0xfffffffffffffff8;
          goto code_r0x0001401c7bfc;
        }
        uVar6 = (longlong)puVar7 - lRam00000001498c41b0;
        if ((uVar6 < 0x1000000) &&
           ((*(uint *)((uVar6 >> 0x15) * 4 + 0x1498c41b8) >> ((uint)(uVar6 >> 0x10) & 0x1f) & 1) !=
            0)) {
          uVar6 = *(ulonglong *)((longlong)puVar7 + (8 - puVar7[-1]));
          if ((uVar6 & 1) != 0) goto code_r0x0001401c7bfc;
          *(ulonglong *)((longlong)puVar7 + (8 - puVar7[-1])) = uVar6 | 1;
          uVar20 = *(ulonglong *)(uVar20 + 8);
          uVar3 = (uint)uVar20 & 7;
          uVar2 = uVar3;
          if (uVar3 == 5) {
            if (((uVar20 & 0xff8) == 0) && ((*(byte *)((longlong)puVar7 + 0x14) & 1) == 0)) {
              uVar2 = (uint)puVar7[3] & 7;
              goto code_r0x0001401c7e7c;
            }
          }
          else {
code_r0x0001401c7e7c:
            if ((uVar3 == 6) || (uVar2 == 1)) goto code_r0x0001401c7bfc;
          }
          goto code_r0x0001401c7e93;
        }
        uVar20 = (ulonglong)puVar7 & 0xffffffffffffc000;
        uVar2 = (uint)puVar7;
        if (*(char *)(uVar20 + 10) != '\0') {
          puVar5 = (ulonglong *)FUN_145086050(param_4,puVar7,param_3);
          if (puVar5 != puVar7) goto code_r0x0001401c7ac9;
          FUN_143e11a40(param_4 + 0x100,uVar20);
          uVar18 = (ulonglong)(uVar2 >> 9 & 0x1f);
          uVar6 = *(ulonglong *)(uVar20 + 0x30 + uVar18 * 8);
          if ((uVar6 >> ((ulonglong)(uVar2 >> 3) & 0x3f) & 1) != 0) goto code_r0x0001401c7bfc;
          *(ulonglong *)(uVar20 + 0x30 + uVar18 * 8) =
               uVar6 | 1L << ((ulonglong)(uVar2 >> 3) & 0x3f);
          uVar20 = *(ulonglong *)(*puVar5 + 8);
          uVar2 = (uint)uVar20 & 7;
          if (uVar2 == 5) {
            if (((uVar20 & 0xff8) == 0) && ((*(byte *)((longlong)puVar5 + 0x14) & 1) == 0)) {
              uVar2 = (uint)puVar5[3] & 7;
              goto code_r0x0001401c7dde;
            }
          }
          else {
code_r0x0001401c7dde:
            if (uVar2 == 1) goto code_r0x0001401c7bfc;
          }
          puVar10 = (undefined8 *)param_3[1];
          if ((puVar10 == (undefined8 *)0x0) ||
             (puVar9 = (undefined8 *)*param_3, puVar9 == puVar10 + 0x100)) {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0x7f;
            }
            FUN_145086330(param_3);
            puVar9 = (undefined8 *)*param_3;
          }
          *param_3 = puVar9 + 2;
          *puVar9 = puVar5;
          puVar9[1] = uVar20;
          goto code_r0x0001401c7bfc;
        }
        uVar18 = (ulonglong)(uVar2 >> 9 & 0x1f);
        uVar6 = *(ulonglong *)(uVar20 + 0x30 + uVar18 * 8);
        if ((uVar6 >> ((ulonglong)puVar7 >> 3 & 0x3f) & 1) != 0) goto code_r0x0001401c7bfc;
        *(ulonglong *)(uVar20 + 0x30 + uVar18 * 8) = uVar6 | 1L << ((ulonglong)puVar7 >> 3 & 0x3f);
        uVar20 = *(ulonglong *)(*puVar7 + 8);
        uVar2 = (uint)uVar20 & 7;
        if (uVar2 == 5) {
          if (((uVar20 & 0xff8) == 0) && ((*(byte *)((longlong)puVar7 + 0x14) & 1) == 0)) {
            uVar2 = (uint)puVar7[3] & 7;
            goto code_r0x0001401c7b5e;
          }
        }
        else {
code_r0x0001401c7b5e:
          if (uVar2 == 1) goto code_r0x0001401c7bfc;
        }
        puVar10 = (undefined8 *)param_3[1];
        if ((puVar10 == (undefined8 *)0x0) ||
           (puVar9 = (undefined8 *)*param_3, puVar9 == puVar10 + 0x100)) {
          if (puVar10 != (undefined8 *)0x0) {
            *puVar10 = 0x7f;
          }
          FUN_145086330(param_3);
          puVar9 = (undefined8 *)*param_3;
        }
        goto code_r0x0001401c7b87;
      }
      goto code_r0x0001401c7bfc;
    }
  }
  return;
  while (uVar3 = (int)uVar23 + 1, uVar23 = (ulonglong)uVar3, uVar2 != uVar3) {
code_r0x0001401ca1cc:
    if (*(int *)(lVar16 + uVar23 * 0x68) != 0) {
      uVar25 = uVar23;
      break;
    }
  }
  goto code_r0x0001401ca1e6;
code_r0x0001401ca439:
  *puVar14 = uVar3;
  *(int *)(param_4 + 0x1824) = *(int *)(param_4 + 0x1824) + 1;
  lVar16 = *(longlong *)(param_4 + 0x1828);
  uVar2 = *(uint *)(param_4 + 0x1820);
  uVar3 = (int)((ulonglong)((longlong)puVar14 - lVar16) >> 3) * -0x3b13b13b;
  uVar25 = (ulonglong)uVar3;
  if (uVar2 != uVar3) {
    do {
      if (*(int *)(lVar16 + uVar25 * 0x68) != 0) goto code_r0x0001401ca477;
      uVar3 = (int)uVar25 + 1;
      uVar25 = (ulonglong)uVar3;
    } while (uVar2 != uVar3);
    uVar25 = (ulonglong)uVar2;
  }
code_r0x0001401ca477:
  *(undefined1 (*) [32])(lVar16 + 0x48 + uVar25 * 0x68) = ZEXT832(0);
code_r0x0001401ca1e6:
  puVar10 = (undefined8 *)(lVar16 + 8 + uVar25 * 0x68);
  *(undefined8 **)(param_4 + 0x17e0 + lVar15 * 8) = puVar10;
  puVar7 = (ulonglong *)*puVar10;
  if ((puVar7 <= puVar12) && (puVar12 < (ulonglong *)puVar10[1])) {
code_r0x0001401ca20f:
    uVar25 = (ulonglong)((longlong)puVar12 - (longlong)puVar7) / (ulonglong)puVar10[3];
    uVar23 = uVar25 >> 5 & 0x7ffffff;
    if (((*(uint *)(puVar10[8] + uVar23 * 4) >> ((uint)uVar25 & 0x1f) & 1) != 0) &&
       (puVar12 ==
        (ulonglong *)
        ((-(ulonglong)*(byte *)((longlong)puVar10 + 0x26) &
         (longlong)puVar7 +
         ((ulonglong)*(byte *)((longlong)puVar10 + 0x26) - 1) +
         (uVar25 & 0xffffffff) * puVar10[3] + (ulonglong)*(ushort *)((longlong)puVar10 + 0x24)) -
        (ulonglong)*(ushort *)((longlong)puVar10 + 0x24)))) {
      uVar2 = 1 << ((uint)uVar25 & 0x1f);
      if ((*(uint *)(puVar10[10] + uVar23 * 4) & uVar2) == 0) {
        LOCK();
        puVar14 = (uint *)(puVar10[10] + uVar23 * 4);
        *puVar14 = *puVar14 | uVar2;
        UNLOCK();
        uVar25 = puVar10[5];
        if (((uint)uVar25 & 7) != 1) {
code_r0x0001401ca3c1:
          puVar10 = (undefined8 *)param_3[1];
          if ((puVar10 == (undefined8 *)0x0) ||
             (puVar9 = (undefined8 *)*param_3, puVar9 == puVar10 + 0x100)) {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0x7f;
            }
            FUN_145086330(param_3);
            puVar9 = (undefined8 *)*param_3;
          }
code_r0x0001401c9fdd:
          *param_3 = puVar9 + 2;
          *puVar9 = puVar12;
          puVar9[1] = uVar25;
        }
      }
    }
  }
code_r0x0001401ca051:
  bVar26 = uVar18 == uVar20;
  uVar18 = uVar18 + 1;
  if (bVar26) goto code_r0x0001401ca4d8;
  goto code_r0x0001401c9df5;
code_r0x0001401ca4d8:
  lVar22 = lVar22 + uVar6 * 8;
  if (lVar22 == param_1 + 0x28 + lVar21 * 8) {
    return;
  }
  goto code_r0x0001401c9df0;
code_r0x0001401c9c7c:
  uVar8 = (ulonglong)uVar24;
  if (uVar24 == (uint)uVar23) goto code_r0x0001401c9c91;
  if (*(int *)(lVar15 + uVar23 * 0x68) != 0) {
    uVar8 = uVar23;
    goto code_r0x0001401c9c91;
  }
  uVar23 = (ulonglong)((uint)uVar23 + 1);
  goto code_r0x0001401c9c7c;
code_r0x0001401c9be2:
  *puVar14 = uVar2;
  *(int *)(param_4 + 0x1824) = *(int *)(param_4 + 0x1824) + 1;
  lVar15 = *(longlong *)(param_4 + 0x1828);
  uVar24 = *(uint *)(param_4 + 0x1820);
  uVar2 = (int)((ulonglong)((longlong)puVar14 - lVar15) >> 3) * -0x3b13b13b;
  uVar8 = (ulonglong)uVar2;
  if (uVar24 != uVar2) {
    do {
      if (*(int *)(lVar15 + uVar8 * 0x68) != 0) goto code_r0x0001401c9c20;
      uVar2 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar2;
    } while (uVar24 != uVar2);
    uVar8 = (ulonglong)uVar24;
  }
code_r0x0001401c9c20:
  *(undefined1 (*) [32])(lVar15 + 0x48 + uVar8 * 0x68) = ZEXT832(0);
code_r0x0001401c9c91:
  puVar10 = (undefined8 *)(lVar15 + 8 + uVar8 * 0x68);
  *(undefined8 **)(param_4 + 0x17e0 + lVar13 * 8) = puVar10;
  puVar7 = (ulonglong *)*puVar10;
  if ((puVar7 <= puVar12) && (puVar12 < (ulonglong *)puVar10[1])) {
code_r0x0001401c9cbf:
    uVar23 = (ulonglong)((longlong)puVar12 - (longlong)puVar7) / (ulonglong)puVar10[3];
    uVar8 = uVar23 >> 5 & 0x7ffffff;
    if (((*(uint *)(puVar10[8] + uVar8 * 4) >> ((uint)uVar23 & 0x1f) & 1) != 0) &&
       (puVar12 ==
        (ulonglong *)
        ((-(ulonglong)*(byte *)((longlong)puVar10 + 0x26) &
         (longlong)puVar7 +
         ((ulonglong)*(byte *)((longlong)puVar10 + 0x26) - 1) +
         (uVar23 & 0xffffffff) * puVar10[3] + (ulonglong)*(ushort *)((longlong)puVar10 + 0x24)) -
        (ulonglong)*(ushort *)((longlong)puVar10 + 0x24)))) {
      uVar24 = 1 << ((uint)uVar23 & 0x1f);
      if ((*(uint *)(puVar10[10] + uVar8 * 4) & uVar24) == 0) {
        LOCK();
        puVar14 = (uint *)(puVar10[10] + uVar8 * 4);
        *puVar14 = *puVar14 | uVar24;
        UNLOCK();
        uVar23 = puVar10[5];
        if (((uint)uVar23 & 7) != 1) {
code_r0x0001401c9b6a:
          puVar10 = (undefined8 *)param_3[1];
          if ((puVar10 == (undefined8 *)0x0) ||
             (puVar9 = (undefined8 *)*param_3, puVar9 == puVar10 + 0x100)) {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0x7f;
            }
            FUN_145086330(param_3);
            puVar9 = (undefined8 *)*param_3;
          }
code_r0x0001401c9858:
          *param_3 = puVar9 + 2;
          *puVar9 = puVar12;
          puVar9[1] = uVar23;
        }
      }
    }
  }
code_r0x0001401c98c9:
  if (uVar18 < 2) goto code_r0x0001401c9d4d;
  uVar25 = uVar25 + 1;
  uVar18 = uVar18 >> 1;
  if (uVar6 <= uVar25) goto code_r0x0001401c9d4d;
  goto code_r0x0001401c9675;
code_r0x0001401c9d4d:
  lVar21 = lVar21 + uVar6 * 8;
  if (lVar21 == param_1 + 0x28 + lVar4 * 8) {
    return;
  }
  goto code_r0x0001401c966d;
code_r0x0001401c9522:
  uVar6 = (ulonglong)uVar24;
  if (uVar24 == (uint)uVar20) goto code_r0x0001401c9537;
  if (*(int *)(lVar13 + uVar20 * 0x68) != 0) {
    uVar6 = uVar20;
    goto code_r0x0001401c9537;
  }
  uVar20 = (ulonglong)((uint)uVar20 + 1);
  goto code_r0x0001401c9522;
code_r0x0001401c9488:
  *puVar14 = uVar2;
  *(int *)(param_4 + 0x1824) = *(int *)(param_4 + 0x1824) + 1;
  lVar13 = *(longlong *)(param_4 + 0x1828);
  uVar24 = *(uint *)(param_4 + 0x1820);
  uVar2 = (int)((ulonglong)((longlong)puVar14 - lVar13) >> 3) * -0x3b13b13b;
  uVar6 = (ulonglong)uVar2;
  if (uVar24 != uVar2) {
    do {
      if (*(int *)(lVar13 + uVar6 * 0x68) != 0) goto code_r0x0001401c94c6;
      uVar2 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar2;
    } while (uVar24 != uVar2);
    uVar6 = (ulonglong)uVar24;
  }
code_r0x0001401c94c6:
  *(undefined1 (*) [32])(lVar13 + 0x48 + uVar6 * 0x68) = ZEXT832(0);
code_r0x0001401c9537:
  puVar10 = (undefined8 *)(lVar13 + 8 + uVar6 * 0x68);
  *(undefined8 **)(param_4 + 0x17e0 + lVar22 * 8) = puVar10;
  puVar5 = (ulonglong *)*puVar10;
  if ((puVar5 <= puVar7) && (puVar7 < (ulonglong *)puVar10[1])) {
code_r0x0001401c9565:
    uVar20 = (ulonglong)((longlong)puVar7 - (longlong)puVar5) / (ulonglong)puVar10[3];
    uVar6 = uVar20 >> 5 & 0x7ffffff;
    if (((*(uint *)(puVar10[8] + uVar6 * 4) >> ((uint)uVar20 & 0x1f) & 1) != 0) &&
       (puVar7 == (ulonglong *)
                  ((-(ulonglong)*(byte *)((longlong)puVar10 + 0x26) &
                   (longlong)puVar5 +
                   ((ulonglong)*(byte *)((longlong)puVar10 + 0x26) - 1) +
                   (uVar20 & 0xffffffff) * puVar10[3] +
                   (ulonglong)*(ushort *)((longlong)puVar10 + 0x24)) -
                  (ulonglong)*(ushort *)((longlong)puVar10 + 0x24)))) {
      uVar24 = 1 << ((uint)uVar20 & 0x1f);
      if ((*(uint *)(puVar10[10] + uVar6 * 4) & uVar24) == 0) {
        LOCK();
        puVar14 = (uint *)(puVar10[10] + uVar6 * 4);
        *puVar14 = *puVar14 | uVar24;
        UNLOCK();
        uVar20 = puVar10[5];
        if (((uint)uVar20 & 7) != 1) {
code_r0x0001401c940d:
          puVar10 = (undefined8 *)param_3[1];
          if ((puVar10 == (undefined8 *)0x0) ||
             (puVar9 = (undefined8 *)*param_3, puVar9 == puVar10 + 0x100)) {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0x7f;
            }
            FUN_145086330(param_3);
            puVar9 = (undefined8 *)*param_3;
          }
code_r0x0001401c910b:
          *param_3 = puVar9 + 2;
          *puVar9 = puVar7;
          puVar9[1] = uVar20;
        }
      }
    }
  }
code_r0x0001401c917f:
  puVar12 = puVar12 + 1;
  if (puVar12 == (ulonglong *)(param_1 + 0x28 + lVar4 * 8)) {
    return;
  }
  goto code_r0x0001401c8f4a;
code_r0x0001401c7fa8:
  uVar6 = (ulonglong)uVar2;
  if (uVar2 == (uint)uVar20) goto code_r0x0001401c7fbd;
  if (*(int *)(lVar22 + uVar20 * 0x68) != 0) {
    uVar6 = uVar20;
    goto code_r0x0001401c7fbd;
  }
  uVar20 = (ulonglong)((uint)uVar20 + 1);
  goto code_r0x0001401c7fa8;
code_r0x0001401c7f0e:
  *puVar14 = uVar3;
  *(int *)(param_4 + 0x1824) = *(int *)(param_4 + 0x1824) + 1;
  lVar22 = *(longlong *)(param_4 + 0x1828);
  uVar2 = *(uint *)(param_4 + 0x1820);
  uVar3 = (int)((ulonglong)((longlong)puVar14 - lVar22) >> 3) * -0x3b13b13b;
  uVar6 = (ulonglong)uVar3;
  if (uVar2 != uVar3) {
    do {
      if (*(int *)(lVar22 + uVar6 * 0x68) != 0) goto code_r0x0001401c7f4c;
      uVar3 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar3;
    } while (uVar2 != uVar3);
    uVar6 = (ulonglong)uVar2;
  }
code_r0x0001401c7f4c:
  *(undefined1 (*) [32])(lVar22 + 0x48 + uVar6 * 0x68) = ZEXT832(0);
code_r0x0001401c7fbd:
  puVar10 = (undefined8 *)(lVar22 + 8 + uVar6 * 0x68);
  *(undefined8 **)(param_4 + 0x17e0 + lVar21 * 8) = puVar10;
  puVar5 = (ulonglong *)*puVar10;
  if ((puVar5 <= puVar7) && (puVar7 < (ulonglong *)puVar10[1])) {
code_r0x0001401c7feb:
    uVar20 = (ulonglong)((longlong)puVar7 - (longlong)puVar5) / (ulonglong)puVar10[3];
    uVar6 = uVar20 >> 5 & 0x7ffffff;
    if (((*(uint *)(puVar10[8] + uVar6 * 4) >> ((uint)uVar20 & 0x1f) & 1) != 0) &&
       (puVar7 == (ulonglong *)
                  ((-(ulonglong)*(byte *)((longlong)puVar10 + 0x26) &
                   (longlong)puVar5 +
                   ((ulonglong)*(byte *)((longlong)puVar10 + 0x26) - 1) +
                   (uVar20 & 0xffffffff) * puVar10[3] +
                   (ulonglong)*(ushort *)((longlong)puVar10 + 0x24)) -
                  (ulonglong)*(ushort *)((longlong)puVar10 + 0x24)))) {
      uVar2 = 1 << ((uint)uVar20 & 0x1f);
      if ((*(uint *)(puVar10[10] + uVar6 * 4) & uVar2) == 0) {
        LOCK();
        puVar14 = (uint *)(puVar10[10] + uVar6 * 4);
        *puVar14 = *puVar14 | uVar2;
        UNLOCK();
        uVar20 = puVar10[5];
        if (((uint)uVar20 & 7) != 1) {
code_r0x0001401c7e93:
          puVar10 = (undefined8 *)param_3[1];
          if ((puVar10 == (undefined8 *)0x0) ||
             (puVar9 = (undefined8 *)*param_3, puVar9 == puVar10 + 0x100)) {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0x7f;
            }
            FUN_145086330(param_3);
            puVar9 = (undefined8 *)*param_3;
          }
code_r0x0001401c7b87:
          *param_3 = puVar9 + 2;
          *puVar9 = puVar7;
          puVar9[1] = uVar20;
        }
      }
    }
  }
code_r0x0001401c7bfc:
  puVar12 = puVar12 + 1;
  uVar24 = uVar24 + 1;
  if (*(uint *)(param_1 + 8) <= uVar24) {
    return;
  }
  goto code_r0x0001401c79b7;
  while (uVar2 = (int)uVar25 + 1, uVar25 = (ulonglong)uVar2, uVar24 != uVar2) {
code_r0x0001401c8bb9:
    if (*(int *)(lVar13 + uVar25 * 0x68) != 0) {
      uVar20 = uVar25;
      break;
    }
  }
  goto code_r0x0001401c8bd3;
code_r0x0001401c8e26:
  *puVar14 = uVar2;
  *(int *)(param_4 + 0x1824) = *(int *)(param_4 + 0x1824) + 1;
  lVar13 = *(longlong *)(param_4 + 0x1828);
  uVar24 = *(uint *)(param_4 + 0x1820);
  uVar2 = (int)((ulonglong)((longlong)puVar14 - lVar13) >> 3) * -0x3b13b13b;
  uVar20 = (ulonglong)uVar2;
  if (uVar24 != uVar2) {
    do {
      if (*(int *)(lVar13 + uVar20 * 0x68) != 0) goto code_r0x0001401c8e64;
      uVar2 = (int)uVar20 + 1;
      uVar20 = (ulonglong)uVar2;
    } while (uVar24 != uVar2);
    uVar20 = (ulonglong)uVar24;
  }
code_r0x0001401c8e64:
  *(undefined1 (*) [32])(lVar13 + 0x48 + uVar20 * 0x68) = ZEXT832(0);
code_r0x0001401c8bd3:
  puVar10 = (undefined8 *)(lVar13 + 8 + uVar20 * 0x68);
  *(undefined8 **)(param_4 + 0x17e0 + lVar22 * 8) = puVar10;
  puVar7 = (ulonglong *)*puVar10;
  if ((puVar7 <= puVar12) && (puVar12 < (ulonglong *)puVar10[1])) {
code_r0x0001401c8bfc:
    uVar20 = (ulonglong)((longlong)puVar12 - (longlong)puVar7) / (ulonglong)puVar10[3];
    uVar25 = uVar20 >> 5 & 0x7ffffff;
    if (((*(uint *)(puVar10[8] + uVar25 * 4) >> ((uint)uVar20 & 0x1f) & 1) != 0) &&
       (puVar12 ==
        (ulonglong *)
        ((-(ulonglong)*(byte *)((longlong)puVar10 + 0x26) &
         (longlong)puVar7 +
         ((ulonglong)*(byte *)((longlong)puVar10 + 0x26) - 1) +
         (uVar20 & 0xffffffff) * puVar10[3] + (ulonglong)*(ushort *)((longlong)puVar10 + 0x24)) -
        (ulonglong)*(ushort *)((longlong)puVar10 + 0x24)))) {
      uVar24 = 1 << ((uint)uVar20 & 0x1f);
      if ((*(uint *)(puVar10[10] + uVar25 * 4) & uVar24) == 0) {
        LOCK();
        puVar14 = (uint *)(puVar10[10] + uVar25 * 4);
        *puVar14 = *puVar14 | uVar24;
        UNLOCK();
        uVar20 = puVar10[5];
        if (((uint)uVar20 & 7) != 1) {
code_r0x0001401c8dae:
          puVar10 = (undefined8 *)param_3[1];
          if ((puVar10 == (undefined8 *)0x0) ||
             (puVar9 = (undefined8 *)*param_3, puVar9 == puVar10 + 0x100)) {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0x7f;
            }
            FUN_145086330(param_3);
            puVar9 = (undefined8 *)*param_3;
          }
code_r0x0001401c89cb:
          *param_3 = puVar9 + 2;
          *puVar9 = puVar12;
          puVar9[1] = uVar20;
        }
      }
    }
  }
code_r0x0001401c8a3f:
  bVar26 = uVar6 == uVar18;
  uVar6 = uVar6 + 1;
  if (bVar26) {
    return;
  }
  goto code_r0x0001401c87e3;
  while (uVar2 = (int)uVar18 + 1, uVar18 = (ulonglong)uVar2, uVar24 != uVar2) {
code_r0x0001401c8487:
    if (*(int *)(lVar22 + uVar18 * 0x68) != 0) {
      uVar6 = uVar18;
      break;
    }
  }
  goto code_r0x0001401c84a1;
code_r0x0001401c870a:
  *puVar14 = uVar2;
  *(int *)(param_4 + 0x1824) = *(int *)(param_4 + 0x1824) + 1;
  lVar22 = *(longlong *)(param_4 + 0x1828);
  uVar24 = *(uint *)(param_4 + 0x1820);
  uVar2 = (int)((ulonglong)((longlong)puVar14 - lVar22) >> 3) * -0x3b13b13b;
  uVar6 = (ulonglong)uVar2;
  if (uVar24 != uVar2) {
    do {
      if (*(int *)(lVar22 + uVar6 * 0x68) != 0) goto code_r0x0001401c8748;
      uVar2 = (int)uVar6 + 1;
      uVar6 = (ulonglong)uVar2;
    } while (uVar24 != uVar2);
    uVar6 = (ulonglong)uVar24;
  }
code_r0x0001401c8748:
  *(undefined1 (*) [32])(lVar22 + 0x48 + uVar6 * 0x68) = ZEXT832(0);
code_r0x0001401c84a1:
  puVar10 = (undefined8 *)(lVar22 + 8 + uVar6 * 0x68);
  *(undefined8 **)(param_4 + 0x17e0 + lVar21 * 8) = puVar10;
  puVar5 = (ulonglong *)*puVar10;
  if ((puVar5 <= puVar7) && (puVar7 < (ulonglong *)puVar10[1])) {
code_r0x0001401c84ca:
    uVar6 = (ulonglong)((longlong)puVar7 - (longlong)puVar5) / (ulonglong)puVar10[3];
    uVar18 = uVar6 >> 5 & 0x7ffffff;
    if (((*(uint *)(puVar10[8] + uVar18 * 4) >> ((uint)uVar6 & 0x1f) & 1) != 0) &&
       (puVar7 == (ulonglong *)
                  ((-(ulonglong)*(byte *)((longlong)puVar10 + 0x26) &
                   (longlong)puVar5 +
                   ((ulonglong)*(byte *)((longlong)puVar10 + 0x26) - 1) +
                   (uVar6 & 0xffffffff) * puVar10[3] +
                   (ulonglong)*(ushort *)((longlong)puVar10 + 0x24)) -
                  (ulonglong)*(ushort *)((longlong)puVar10 + 0x24)))) {
      uVar24 = 1 << ((uint)uVar6 & 0x1f);
      if ((*(uint *)(puVar10[10] + uVar18 * 4) & uVar24) == 0) {
        LOCK();
        puVar14 = (uint *)(puVar10[10] + uVar18 * 4);
        *puVar14 = *puVar14 | uVar24;
        UNLOCK();
        uVar6 = puVar10[5];
        if (((uint)uVar6 & 7) != 1) {
          puVar10 = (undefined8 *)param_3[1];
          if ((puVar10 == (undefined8 *)0x0) ||
             (puVar9 = (undefined8 *)*param_3, puVar9 == puVar10 + 0x100)) {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0x7f;
            }
            FUN_145086330(param_3);
            puVar9 = (undefined8 *)*param_3;
          }
code_r0x0001401c8291:
          *param_3 = puVar9 + 2;
          *puVar9 = puVar7;
          puVar9[1] = uVar6;
        }
      }
    }
  }
code_r0x0001401c8306:
  puVar12 = puVar12 + 1;
  bVar26 = uVar20 < 2;
  uVar20 = uVar20 >> 1;
  if (bVar26) {
    return;
  }
  goto code_r0x0001401c80c7;
  while (uVar2 = (int)uVar25 + 1, uVar25 = (ulonglong)uVar2, uVar24 != uVar2) {
code_r0x0001401c75f1:
    if (*(int *)(lVar22 + uVar25 * 0x68) != 0) {
      uVar18 = uVar25;
      break;
    }
  }
  goto code_r0x0001401c760b;
code_r0x0001401c7879:
  *puVar14 = uVar2;
  *(int *)(param_4 + 0x1824) = *(int *)(param_4 + 0x1824) + 1;
  lVar22 = *(longlong *)(param_4 + 0x1828);
  uVar24 = *(uint *)(param_4 + 0x1820);
  uVar2 = (int)((ulonglong)((longlong)puVar14 - lVar22) >> 3) * -0x3b13b13b;
  uVar18 = (ulonglong)uVar2;
  if (uVar24 != uVar2) {
    do {
      if (*(int *)(lVar22 + uVar18 * 0x68) != 0) goto code_r0x0001401c78b7;
      uVar2 = (int)uVar18 + 1;
      uVar18 = (ulonglong)uVar2;
    } while (uVar24 != uVar2);
    uVar18 = (ulonglong)uVar24;
  }
code_r0x0001401c78b7:
  *(undefined1 (*) [32])(lVar22 + 0x48 + uVar18 * 0x68) = ZEXT832(0);
code_r0x0001401c760b:
  puVar10 = (undefined8 *)(lVar22 + 8 + uVar18 * 0x68);
  *(undefined8 **)(param_4 + 0x17e0 + lVar21 * 8) = puVar10;
  puVar7 = (ulonglong *)*puVar10;
  if ((puVar7 <= puVar12) && (puVar12 < (ulonglong *)puVar10[1])) {
code_r0x0001401c7634:
    uVar18 = (ulonglong)((longlong)puVar12 - (longlong)puVar7) / (ulonglong)puVar10[3];
    uVar25 = uVar18 >> 5 & 0x7ffffff;
    if (((*(uint *)(puVar10[8] + uVar25 * 4) >> ((uint)uVar18 & 0x1f) & 1) != 0) &&
       (puVar12 ==
        (ulonglong *)
        ((-(ulonglong)*(byte *)((longlong)puVar10 + 0x26) &
         (longlong)puVar7 +
         ((ulonglong)*(byte *)((longlong)puVar10 + 0x26) - 1) +
         (uVar18 & 0xffffffff) * puVar10[3] + (ulonglong)*(ushort *)((longlong)puVar10 + 0x24)) -
        (ulonglong)*(ushort *)((longlong)puVar10 + 0x24)))) {
      uVar24 = 1 << ((uint)uVar18 & 0x1f);
      if ((*(uint *)(puVar10[10] + uVar25 * 4) & uVar24) == 0) {
        LOCK();
        puVar14 = (uint *)(puVar10[10] + uVar25 * 4);
        *puVar14 = *puVar14 | uVar24;
        UNLOCK();
        uVar18 = puVar10[5];
        if (((uint)uVar18 & 7) != 1) {
          puVar10 = (undefined8 *)param_3[1];
          if ((puVar10 == (undefined8 *)0x0) ||
             (puVar7 = (ulonglong *)*param_3, puVar7 == puVar10 + 0x100)) {
            if (puVar10 != (undefined8 *)0x0) {
              *puVar10 = 0x7f;
            }
            FUN_145086330(param_3);
            puVar7 = (ulonglong *)*param_3;
          }
code_r0x0001401c7407:
          *param_3 = puVar7 + 2;
          *puVar7 = (ulonglong)puVar12;
          puVar7[1] = uVar18;
        }
      }
    }
  }
code_r0x0001401c747b:
  uVar6 = uVar6 + 1;
  if (uVar6 == uVar20) {
    return;
  }
  goto code_r0x0001401c7235;
}

