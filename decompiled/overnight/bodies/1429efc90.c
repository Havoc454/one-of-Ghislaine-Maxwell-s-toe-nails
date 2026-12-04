/* 1429efc90 | Ghidra decompilation */

void FUN_1429efc90(longlong *param_1)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  uint uVar11;
  uint uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  byte bVar16;
  byte bVar15;
  longlong lVar17;
  int *piVar18;
  ulonglong *puVar19;
  ulonglong uVar20;
  longlong *plVar21;
  undefined1 auVar22 [16];
  undefined1 auStack_b8 [16];
  int iStack_a8;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [72];
  undefined1 auStack_48 [16];
  code *pcStack_38;
  
  lVar4 = *param_1;
  iVar2 = (int)param_1[1];
  AcquireRecursiveGameLock(&DAT_149df78b0);
  if ((iVar2 == -1) || (lVar10 = FUN_140ee3110(lVar4,iVar2), lVar10 == 0))
  goto code_r0x0001429f02af;
  iStack_a8 = *(int *)(lVar10 + 0x48);
  auStack_b8 = vpshufd_avx(*(undefined1 (*) [16])(lVar10 + 0x18),0xd8);
  if (iStack_a8 == -0x43ed62e) {
    iVar3 = *(int *)(lVar10 + 0x40);
    AcquireRecursiveGameLock(&DAT_149df78b0);
    AcquireRecursiveGameLock(&DAT_149df78b0);
    uVar20 = (ulonglong)*(ushort *)(lVar4 + 0x13110);
    if (uVar20 == 0) {
code_r0x0001429f00ba:
      puVar19 = (ulonglong *)0x0;
    }
    else {
      uVar14 = uVar20;
      piVar18 = *(int **)(lVar4 + 0x13108);
      do {
        uVar13 = uVar14 >> 1;
        if (piVar18[uVar13 * 0x1c] < iVar3) {
          piVar18 = piVar18 + uVar13 * 0x1c + 0x1c;
          uVar13 = ~uVar13 + uVar14;
        }
        uVar14 = uVar13;
      } while (0 < (longlong)uVar13);
      if ((piVar18 == *(int **)(lVar4 + 0x13108) + uVar20 * 0x1c) || (*piVar18 != iVar3))
      goto code_r0x0001429f00ba;
      puVar19 = (ulonglong *)(piVar18 + 2);
    }
    FUN_144d9dab0(&DAT_149df78b0);
    if (iVar3 == 0) {
      FUN_144d9dab0(&DAT_149df78b0);
      goto code_r0x0001429f0213;
    }
    AcquireRecursiveGameLock();
    if ((puVar19 != (ulonglong *)0x0) && (*(int *)(lVar4 + 0x130f0) != 0)) {
      lVar5 = *(longlong *)(lVar4 + 0x130f8);
      uVar20 = ((ulonglong)(*(uint *)((longlong)puVar19 + 4) >> 1) ^ *puVar19) * -0xae502812aa7333;
      lVar17 = (uVar20 >> 0x21 ^ uVar20) * -0x3b314601e57a13ad;
      uVar11 = (uint)((ulonglong)lVar17 >> 0x21) ^ (uint)lVar17;
      uVar12 = uVar11 >> 7;
      bVar16 = (byte)uVar11;
      bVar15 = bVar16 & 0x7f;
      auVar22._0_8_ =
           CONCAT17(bVar16,CONCAT16(bVar16,CONCAT15(bVar16,CONCAT14(bVar16,CONCAT13(bVar16,CONCAT12(
                                                  bVar16,CONCAT11(bVar16,bVar16))))))) &
           0x7f7f7f7f7f7f7f7f;
      auVar22[8] = bVar15;
      auVar22[9] = bVar15;
      auVar22[10] = bVar15;
      auVar22[0xb] = bVar15;
      auVar22[0xc] = bVar15;
      auVar22[0xd] = bVar15;
      auVar22[0xe] = bVar15;
      auVar22[0xf] = bVar15;
      while( true ) {
        uVar12 = uVar12 & *(int *)(lVar4 + 0x130f0) - 1U;
        auVar1 = *(undefined1 (*) [16])(lVar5 + (ulonglong)uVar12 * 0x290);
        auVar6 = vpcmpeqb_avx(auVar1,auVar22);
        uVar7 = (ushort)(SUB161(auVar6 >> 7,0) & 1) | (ushort)(SUB161(auVar6 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar6 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar6 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar6 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar6 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar6 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar6 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar6 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar6 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar6 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar6 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar6 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar6 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar6 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar6[0xf] >> 7) << 0xf;
        uVar11 = (uint)uVar7;
        if (uVar7 != 0) {
          lVar17 = (ulonglong)uVar12 * 0x290 + lVar5;
          do {
            uVar8 = 0;
            for (uVar9 = uVar11; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
              uVar8 = uVar8 + 1;
            }
            if ((*(int *)(lVar17 + 0x10 + (ulonglong)uVar8 * 0x28) == (int)*puVar19) &&
               (*(uint *)(lVar17 + 0x14 + (ulonglong)uVar8 * 0x28) ==
                *(uint *)((longlong)puVar19 + 4))) {
              uVar11 = uVar12 << 4 | uVar8;
              if (uVar11 == 0xffffffff) goto code_r0x0001429f01e4;
              plVar21 = (longlong *)
                        (lVar5 + (ulonglong)(uVar11 >> 4) * 0x290 + (ulonglong)(uVar8 & 0xf) * 0x28
                        + 0x18);
              goto code_r0x0001429f01e7;
            }
            uVar11 = uVar11 - 1 & uVar11;
          } while (uVar11 != 0);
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
        uVar12 = uVar12 + 1;
      }
    }
code_r0x0001429f01e4:
    plVar21 = (longlong *)0x0;
code_r0x0001429f01e7:
    FUN_144d9dab0(&DAT_149df78b0);
    FUN_144d9dab0(&DAT_149df78b0);
    if ((plVar21 == (longlong *)0x0) || (*(char *)(*plVar21 + 0x18) == '\x01'))
    goto code_r0x0001429f0213;
  }
  else {
code_r0x0001429f0213:
    auStack_48 = (undefined1  [16])0x0;
    pcStack_38 = (code *)0x0;
    FUN_14184b420(lVar4,lVar10,iVar2,auStack_98);
    FUN_1429f02d0(lVar4,auStack_b8,auStack_98,*(undefined4 *)(lVar10 + 0x40));
    if (pcStack_38 != (code *)0x0) {
      (*pcStack_38)(auStack_90);
    }
  }
  FUN_14184b4b0(lVar10,10);
  FUN_14184b4b0(lVar10,3);
  if (*(int *)(lVar10 + 0x44) == 7) {
    FUN_14299d3e0(lVar10,4);
    WriteU32_44_14299b820(lVar10,3);
    *(undefined4 *)(lVar10 + 4) = 0xffffffff;
    FUN_1429f0700(lVar4,lVar10);
  }
code_r0x0001429f02af:
  FUN_144d9dab0(&DAT_149df78b0);
  return;
}

