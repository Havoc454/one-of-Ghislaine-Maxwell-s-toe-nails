/* 1456c9910 | Ghidra decompilation */

void FUN_1456c9910(longlong *param_1,char param_2)

{
  longlong *plVar1;
  int *piVar2;
  undefined1 (*pauVar3) [16];
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  longlong lVar12;
  uint *puVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  int iVar17;
  ulonglong uVar18;
  int iVar19;
  longlong lVar20;
  uint uVar21;
  longlong lVar22;
  undefined1 auVar23 [64];
  
  if (param_2 == '\0') {
    return;
  }
  lVar6 = *param_1;
  lVar12 = param_1[1];
  lVar22 = *(longlong *)(lVar6 + 0x780);
  uVar10 = FUN_1406ca840(*(undefined4 *)(lVar6 + 0x778),lVar22,(int)lVar12);
  if (uVar10 != 0xffffffff) {
    uVar7 = *(undefined8 *)
             (lVar22 + (ulonglong)(uVar10 >> 4) * 400 + 0x18 + (ulonglong)(uVar10 & 0xf) * 0x18);
    FUN_1456c9bd0(uVar7);
    FUN_14059c140(uVar7,1);
    FUN_14059e020(lVar6 + 8);
    uVar10 = FUN_1406ca840(*(undefined4 *)(lVar6 + 0x778),*(undefined8 *)(lVar6 + 0x780),(int)lVar12
                          );
    if (uVar10 != 0xffffffff) {
      uVar15 = (ulonglong)(uVar10 & 0xf);
      auVar23 = ZEXT864(0);
      uVar10 = uVar10 >> 4;
      uVar14 = uVar10;
      do {
        lVar12 = *(longlong *)(lVar6 + 0x780);
        lVar20 = (ulonglong)uVar10 * 400;
        lVar22 = lVar12 + lVar20;
        auVar8 = vpsignb_avx(*(undefined1 (*) [16])(lVar12 + lVar20),
                             *(undefined1 (*) [16])(lVar12 + lVar20));
        uVar21 = 0;
        uVar9 = (uint)(ushort)((ushort)(SUB161(auVar8 >> 7,0) & 1) |
                               (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1 |
                               (ushort)(SUB161(auVar8 >> 0x17,0) & 1) << 2 |
                               (ushort)(SUB161(auVar8 >> 0x1f,0) & 1) << 3 |
                               (ushort)(SUB161(auVar8 >> 0x27,0) & 1) << 4 |
                               (ushort)(SUB161(auVar8 >> 0x2f,0) & 1) << 5 |
                               (ushort)(SUB161(auVar8 >> 0x37,0) & 1) << 6 |
                               (ushort)(SUB161(auVar8 >> 0x3f,0) & 1) << 7 |
                               (ushort)(SUB161(auVar8 >> 0x47,0) & 1) << 8 |
                               (ushort)(SUB161(auVar8 >> 0x4f,0) & 1) << 9 |
                               (ushort)(SUB161(auVar8 >> 0x57,0) & 1) << 10 |
                               (ushort)(SUB161(auVar8 >> 0x5f,0) & 1) << 0xb |
                               (ushort)(SUB161(auVar8 >> 0x67,0) & 1) << 0xc |
                               (ushort)(SUB161(auVar8 >> 0x6f,0) & 1) << 0xd |
                               (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe |
                              (ushort)(byte)(auVar8[0xf] >> 7) << 0xf);
        for (uVar16 = uVar9; (uVar16 & 1) == 0; uVar16 = uVar16 >> 1 | 0x80000000) {
          uVar21 = uVar21 + 1;
        }
        if (uVar9 == 0) {
          uVar21 = 0x10;
        }
        if (uVar10 != uVar14) {
          if (uVar21 != 0) {
            iVar4 = *(int *)(lVar6 + 0x778);
            puVar13 = (uint *)(lVar22 + 0x10);
            uVar18 = 0;
code_r0x00014059c92a:
            uVar16 = (*puVar13 >> 0x10 ^ *puVar13) * -0x7a143595;
            uVar16 = (uVar16 >> 0xd ^ uVar16) * -0x3d4d51cb;
            uVar16 = (uVar16 >> 7 ^ uVar16 >> 0x17) & iVar4 - 1U;
            iVar19 = 0;
            if (uVar14 < uVar16) {
              iVar19 = iVar4;
            }
            iVar17 = 0;
            if (uVar10 < uVar16) {
              iVar17 = iVar4;
            }
            if (iVar17 + (uVar10 - uVar16) < iVar19 + (uVar14 - uVar16)) goto code_r0x00014059c989;
            lVar12 = lVar12 + (ulonglong)uVar14 * 400;
            *(undefined1 *)(uVar15 + lVar12) = *(undefined1 *)(lVar22 + uVar18);
            lVar22 = lVar12 + 0x18 + uVar15 * 0x18;
            *(uint *)(lVar22 + -8) = *puVar13;
            FUN_145741e20(lVar22,puVar13 + 2);
            auVar8 = *(undefined1 (*) [16])(*(longlong *)(lVar6 + 0x780) + lVar20);
            lVar22 = *(longlong *)(lVar6 + 0x780) + lVar20;
            auVar8 = vpsignb_avx(auVar8,auVar8);
            uVar14 = 0;
            uVar16 = (uint)(ushort)((ushort)(SUB161(auVar8 >> 7,0) & 1) |
                                    (ushort)(SUB161(auVar8 >> 0xf,0) & 1) << 1 |
                                    (ushort)(SUB161(auVar8 >> 0x17,0) & 1) << 2 |
                                    (ushort)(SUB161(auVar8 >> 0x1f,0) & 1) << 3 |
                                    (ushort)(SUB161(auVar8 >> 0x27,0) & 1) << 4 |
                                    (ushort)(SUB161(auVar8 >> 0x2f,0) & 1) << 5 |
                                    (ushort)(SUB161(auVar8 >> 0x37,0) & 1) << 6 |
                                    (ushort)(SUB161(auVar8 >> 0x3f,0) & 1) << 7 |
                                    (ushort)(SUB161(auVar8 >> 0x47,0) & 1) << 8 |
                                    (ushort)(SUB161(auVar8 >> 0x4f,0) & 1) << 9 |
                                    (ushort)(SUB161(auVar8 >> 0x57,0) & 1) << 10 |
                                    (ushort)(SUB161(auVar8 >> 0x5f,0) & 1) << 0xb |
                                    (ushort)(SUB161(auVar8 >> 0x67,0) & 1) << 0xc |
                                    (ushort)(SUB161(auVar8 >> 0x6f,0) & 1) << 0xd |
                                    (ushort)(SUB161(auVar8 >> 0x77,0) & 1) << 0xe |
                                   (ushort)(byte)(auVar8[0xf] >> 7) << 0xf);
            for (uVar21 = uVar16; (uVar21 & 1) == 0; uVar21 = uVar21 >> 1 | 0x80000000) {
              uVar14 = uVar14 + 1;
            }
            uVar21 = 0x10;
            if (uVar16 != 0) {
              uVar21 = uVar14;
            }
            goto code_r0x00014059c830;
          }
          goto code_r0x00014059c8b8;
        }
        uVar18 = uVar15;
code_r0x00014059c830:
        uVar16 = uVar21 - 1;
        uVar14 = uVar10;
        if (uVar16 == (uint)uVar18) {
          uVar15 = uVar18 & 0xffffffff;
        }
        else {
          uVar15 = (ulonglong)uVar16;
          uVar11 = (ulonglong)uVar16;
          uVar18 = uVar18 & 0xffffffff;
          *(undefined1 *)(lVar22 + uVar18) = *(undefined1 *)(lVar22 + uVar11);
          *(undefined4 *)(lVar22 + 0x10 + uVar18 * 0x18) =
               *(undefined4 *)(lVar22 + 0x10 + uVar11 * 0x18);
          plVar5 = *(longlong **)(lVar22 + 0x20 + uVar18 * 0x18);
          if (plVar5 != (longlong *)0x0) {
            LOCK();
            plVar1 = plVar5 + 1;
            *(int *)plVar1 = (int)*plVar1 + -1;
            UNLOCK();
            if ((int)*plVar1 == 0) {
              (**(code **)(*plVar5 + 8))(plVar5);
              LOCK();
              piVar2 = (int *)((longlong)plVar5 + 0xc);
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (*piVar2 == 0) {
                (**(code **)(*plVar5 + 0x10))(plVar5);
              }
            }
          }
          pauVar3 = (undefined1 (*) [16])(lVar22 + 0x18 + uVar11 * 0x18);
          lVar22 = lVar22 + uVar18 * 0x18;
          uVar7 = *(undefined8 *)(*pauVar3 + 8);
          *(undefined8 *)(lVar22 + 0x18) = *(undefined8 *)*pauVar3;
          *(undefined8 *)(lVar22 + 0x20) = uVar7;
          *pauVar3 = auVar23._0_16_;
        }
code_r0x00014059c83c:
        if (uVar21 != 0x10) {
          lVar12 = *(longlong *)(lVar6 + 0x780);
code_r0x00014059c8b8:
          lVar12 = (ulonglong)uVar14 * 400 + lVar12;
          *(undefined1 *)(uVar15 + lVar12) = 0x80;
          plVar5 = *(longlong **)(lVar12 + 0x20 + uVar15 * 0x18);
          if (plVar5 != (longlong *)0x0) {
            LOCK();
            plVar1 = plVar5 + 1;
            *(int *)plVar1 = (int)*plVar1 + -1;
            UNLOCK();
            if ((int)*plVar1 == 0) {
              (**(code **)(*plVar5 + 8))(plVar5);
              LOCK();
              piVar2 = (int *)((longlong)plVar5 + 0xc);
              *piVar2 = *piVar2 + -1;
              UNLOCK();
              if (*piVar2 == 0) {
                (**(code **)(*plVar5 + 0x10))(plVar5);
              }
            }
          }
          *(int *)(lVar6 + 0x77c) = *(int *)(lVar6 + 0x77c) + -1;
          return;
        }
        uVar10 = uVar10 + 1 & *(int *)(lVar6 + 0x778) - 1U;
      } while( true );
    }
  }
  return;
code_r0x00014059c989:
  uVar18 = uVar18 + 1;
  puVar13 = puVar13 + 6;
  if (uVar21 == uVar18) goto code_r0x00014059c83c;
  goto code_r0x00014059c92a;
}

