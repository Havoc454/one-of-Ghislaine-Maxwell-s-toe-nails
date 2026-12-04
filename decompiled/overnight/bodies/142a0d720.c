/* 142a0d720 | Ghidra decompilation */

undefined8 FUN_142a0d720(longlong *param_1,ulonglong param_2)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  longlong *plVar3;
  undefined1 auVar4 [16];
  ushort uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  undefined8 uVar14;
  longlong lVar15;
  byte bVar17;
  byte bVar16;
  int *piVar18;
  bool bVar19;
  undefined1 auVar20 [16];
  undefined1 auStack_58 [16];
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  lVar2 = *param_1;
  AcquireRecursiveGameLock(&DAT_149df78b0);
  iVar7 = FUN_140ee30b0(lVar2,param_2 & 0xffffffff,0);
  uVar14 = 4;
  if (iVar7 == 2) {
    if (*(int *)(lVar2 + 0x130c0) != 0) {
      uVar8 = ((uint)(param_2 >> 0x10) & 0xffff ^ (uint)param_2) * -0x7a143595;
      uVar8 = (uVar8 >> 0xd ^ uVar8) * -0x3d4d51cb;
      uVar8 = uVar8 >> 0x10 ^ uVar8;
      lVar13 = *(longlong *)(lVar2 + 0x130c8);
      uVar9 = uVar8 >> 7;
      bVar17 = (byte)uVar8;
      bVar16 = bVar17 & 0x7f;
      auVar20._0_8_ =
           CONCAT17(bVar17,CONCAT16(bVar17,CONCAT15(bVar17,CONCAT14(bVar17,CONCAT13(bVar17,CONCAT12(
                                                  bVar17,CONCAT11(bVar17,bVar17))))))) &
           0x7f7f7f7f7f7f7f7f;
      auVar20[8] = bVar16;
      auVar20[9] = bVar16;
      auVar20[10] = bVar16;
      auVar20[0xb] = bVar16;
      auVar20[0xc] = bVar16;
      auVar20[0xd] = bVar16;
      auVar20[0xe] = bVar16;
      auVar20[0xf] = bVar16;
      while( true ) {
        uVar9 = uVar9 & *(int *)(lVar2 + 0x130c0) - 1U;
        auVar1 = *(undefined1 (*) [16])(lVar13 + (ulonglong)uVar9 * 0x90);
        auVar4 = vpcmpeqb_avx(auVar1,auVar20);
        uVar5 = (ushort)(SUB161(auVar4 >> 7,0) & 1) | (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar4[0xf] >> 7) << 0xf;
        if (uVar5 != 0) {
          uVar8 = (uint)uVar5;
          do {
            uVar10 = 0;
            for (uVar6 = uVar8; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
              uVar10 = uVar10 + 1;
            }
            if (*(uint *)((ulonglong)uVar9 * 0x90 + lVar13 + 0x10 + (ulonglong)uVar10 * 8) ==
                (uint)param_2) {
              uVar8 = uVar9 << 4 | uVar10;
              lVar13 = lVar13 + (ulonglong)(uVar8 >> 4) * 0x90 + 0x10 +
                       (ulonglong)(uVar10 & 0xf) * 8;
              if (uVar8 == 0xffffffff) {
                lVar13 = 0;
              }
              if (uVar8 == 0xffffffff) goto code_r0x000142a0d861;
              uVar8 = *(uint *)(lVar13 + 4);
              uVar10 = uVar8 >> 8;
              uVar9 = *(uint *)(plRam00000001492d7d90[5] + (ulonglong)uVar10 * 4);
              if ((((~uVar9 & *(uint *)(plRam00000001492d7d90 + 6)) != 0) ||
                  (((uVar9 ^ uVar8 << 0x18) & 0x7f000000) != 0)) || (*plRam00000001492d7d90 == 0))
              goto code_r0x000142a0d861;
              piVar18 = (int *)(*plRam00000001492d7d90 +
                               (ulonglong)(uVar10 * (int)plRam00000001492d7d90[1]));
              if (*piVar18 == 5) goto code_r0x000142a0d861;
              uVar14 = 0;
              if (*piVar18 != 4) goto code_r0x000142a0d86b;
              uVar8 = piVar18[1];
              uVar11 = (ulonglong)uVar8 & 0x1ffff;
              uVar9 = 0;
              if ((uVar11 != 0x1ffff) &&
                 (plVar3 = *(longlong **)((ulonglong)(uVar8 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
                 plVar3 != (longlong *)0x0)) {
                uVar10 = *(uint *)(plVar3[5] + uVar11 * 4);
                uVar9 = uVar10 >> 0x11 & 0x3ff;
                if ((uVar9 == uVar8 >> 0x16) &&
                   (((uVar10 & *(uint *)(plVar3 + 6)) == *(uint *)(plVar3 + 6) && (*plVar3 != 0))))
                {
                  auStack_58 = (undefined1  [16])0x0;
                  lVar15 = *plVar3 + (ulonglong)(uint)((int)uVar11 * (int)plVar3[1]);
                  FUN_1402a6520(lVar15,auStack_58,2);
                  lVar15 = FUN_145cda670(lVar15);
                  if (lVar15 == 0) {
                    FUN_141013050(piVar18);
                    FUN_141013030(piVar18);
                    plVar3 = plRam00000001492d7d90;
                    uVar12 = (ulonglong)((longlong)piVar18 - *plRam00000001492d7d90) /
                             (ulonglong)*(uint *)(plRam00000001492d7d90 + 1);
                    uVar8 = (uint)uVar12;
                    uVar11 = plRam00000001492d7d90[4];
                    uVar9 = (*(uint *)(plRam00000001492d7d90[5] + (uVar12 & 0xffffffff) * 4) &
                             0x7f000000 | uVar8) + 0x1000000;
                    uVar8 = uVar8 & 0xffffff | 0x1000000;
                    if ((uVar9 & 0x7f000000) != 0) {
                      uVar8 = uVar9;
                    }
                    LOCK();
                    *(int *)(plRam00000001492d7d90 + 2) = (int)plRam00000001492d7d90[2] + -1;
                    UNLOCK();
                    do {
                      *(uint *)(plVar3[5] + (ulonglong)(uVar8 & 0xffffff) * 4) =
                           (uint)uVar11 & 0xffffff | uVar8 & 0x7f000000;
                      LOCK();
                      uVar12 = plVar3[4];
                      bVar19 = uVar11 == uVar12;
                      if (bVar19) {
                        plVar3[4] = (uVar11 & 0xffffffff00000000 | (ulonglong)(uVar8 & 0xffffff)) +
                                    0x100000000;
                      }
                      else {
                        uVar11 = uVar12;
                      }
                      UNLOCK();
                    } while (!bVar19);
                    if (plVar3[3] != 0) {
                      FUN_140189080(plVar3,piVar18);
                    }
                    *(uint *)(lVar13 + 4) = 0xffffffff;
                    FUN_1429f6110(lVar2,param_2 & 0xffffffff);
                    uVar14 = 3;
                  }
                  else {
                    uStack_48 = auStack_58._0_8_;
                    uStack_40 = auStack_58._8_8_;
                    FUN_1429fd9b0(lVar2,param_2 & 0xffffffff,&uStack_48,lVar15);
                    uVar14 = 6;
                  }
                  goto code_r0x000142a0d86b;
                }
              }
              FUN_1429f6110(lVar2,param_2 & 0xffffffff,auVar4._0_8_,uVar9);
              uVar14 = 4;
              goto code_r0x000142a0d86b;
            }
            uVar8 = uVar8 - 1 & uVar8;
          } while (uVar8 != 0);
        }
        auVar1 = vpsignb_avx(auVar1,auVar1);
        if ((((((((((((((((SUB161(auVar1 >> 7,0) & 1) != 0 || (SUB161(auVar1 >> 0xf,0) & 1) != 0) ||
                        (SUB161(auVar1 >> 0x17,0) & 1) != 0) || (SUB161(auVar1 >> 0x1f,0) & 1) != 0)
                      || (SUB161(auVar1 >> 0x27,0) & 1) != 0) || (SUB161(auVar1 >> 0x2f,0) & 1) != 0
                     ) || (SUB161(auVar1 >> 0x37,0) & 1) != 0) ||
                   (SUB161(auVar1 >> 0x3f,0) & 1) != 0) || (SUB161(auVar1 >> 0x47,0) & 1) != 0) ||
                 (SUB161(auVar1 >> 0x4f,0) & 1) != 0) || (SUB161(auVar1 >> 0x57,0) & 1) != 0) ||
               (SUB161(auVar1 >> 0x5f,0) & 1) != 0) || (SUB161(auVar1 >> 0x67,0) & 1) != 0) ||
             (SUB161(auVar1 >> 0x6f,0) & 1) != 0) || (SUB161(auVar1 >> 0x77,0) & 1) != 0) ||
            auVar1[0xf] < '\0') break;
        uVar9 = uVar9 + 1;
      }
    }
code_r0x000142a0d861:
    FUN_1429f6110(lVar2,param_2 & 0xffffffff);
  }
code_r0x000142a0d86b:
  FUN_144d9dab0(&DAT_149df78b0);
  return uVar14;
}

