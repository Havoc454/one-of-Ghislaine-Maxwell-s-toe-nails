/* 140450600 | Ghidra decompilation */

ulonglong thunk_FUN_145285190(longlong param_1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  char cVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined8 unaff_RBX;
  undefined7 uVar17;
  ulonglong uVar16;
  byte bVar18;
  undefined4 *puVar19;
  byte bVar20;
  undefined1 auVar21 [16];
  undefined1 auStack_44 [4];
  
  lVar11 = FUN_144db6340(*(undefined4 *)(param_1 + 0x9c));
  uVar17 = (undefined7)((ulonglong)unaff_RBX >> 8);
  uVar16 = CONCAT71(uVar17,2);
  bVar9 = *(byte *)(lVar11 + 0x6b2) & 6;
  if (bVar9 != 0) {
    bVar18 = *(byte *)(lVar11 + 0x6b2) >> 1;
    if ((bVar9 == 4) && (uVar2 = *(uint *)(lVar11 + 0x6b8), (ulonglong)uVar2 != 0)) {
      puVar19 = (undefined4 *)(lVar11 + 0x6bc);
      do {
        lVar12 = FUN_140450610(*puVar19);
        if ((lVar12 != 0) && (*(int *)(lVar12 + 0x20) != 0)) {
          uVar15 = *(uint *)(lRam0000000146c42960 + 0x68);
          uVar13 = (uVar15 >> 0x10 ^ uVar15) * -0x7a143595;
          uVar13 = (uVar13 >> 0xd ^ uVar13) * -0x3d4d51cb;
          uVar13 = uVar13 >> 0x10 ^ uVar13;
          lVar4 = *(longlong *)(lVar12 + 0x28);
          uVar14 = uVar13 >> 7;
          bVar20 = (byte)uVar13;
          bVar9 = bVar20 & 0x7f;
          auVar21._0_8_ =
               CONCAT17(bVar20,CONCAT16(bVar20,CONCAT15(bVar20,CONCAT14(bVar20,CONCAT13(bVar20,
                                                  CONCAT12(bVar20,CONCAT11(bVar20,bVar20))))))) &
               0x7f7f7f7f7f7f7f7f;
          auVar21[8] = bVar9;
          auVar21[9] = bVar9;
          auVar21[10] = bVar9;
          auVar21[0xb] = bVar9;
          auVar21[0xc] = bVar9;
          auVar21[0xd] = bVar9;
          auVar21[0xe] = bVar9;
          auVar21[0xf] = bVar9;
          while( true ) {
            uVar14 = uVar14 & *(int *)(lVar12 + 0x20) - 1U;
            auVar1 = *(undefined1 (*) [16])(lVar4 + (ulonglong)uVar14 * 0x90);
            auVar5 = vpcmpeqb_avx(auVar1,auVar21);
            uVar6 = (ushort)(SUB161(auVar5 >> 7,0) & 1) | (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1
                    | (ushort)(SUB161(auVar5 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar5 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar5 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar5 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar5 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar5 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar5 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar5 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar5 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar5 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar5 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar5 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar5 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar5[0xf] >> 7) << 0xf;
            if (uVar6 != 0) {
              uVar13 = (uint)uVar6;
              do {
                uVar7 = 0;
                for (uVar8 = uVar13; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
                  uVar7 = uVar7 + 1;
                }
                if (*(uint *)((ulonglong)uVar14 * 0x90 + lVar4 + 0x10 + (ulonglong)uVar7 * 8) ==
                    uVar15) {
                  uVar15 = uVar14 << 4 | uVar7;
                  if (((uVar15 != 0xffffffff) &&
                      (lVar12 = *(longlong *)
                                 (*(longlong *)(lVar12 + 0x18) +
                                 (ulonglong)
                                 *(uint *)(lVar4 + (ulonglong)(uVar15 >> 4) * 0x90 + 0x14 +
                                          (ulonglong)(uVar7 & 0xf) * 8) * 8), lVar12 != 0)) &&
                     (iVar3 = *(int *)(lVar12 + 0x50), iVar3 != 0)) {
                    cVar10 = FUN_140289570(param_1,iVar3,auStack_44);
                    if (cVar10 != '\0') {
                      bVar18 = 1;
                    }
                  }
                  goto code_r0x0001452852f6;
                }
                uVar13 = uVar13 - 1 & uVar13;
              } while (uVar13 != 0);
            }
            auVar1 = vpsignb_avx(auVar1,auVar1);
            if ((((((((((((((((SUB161(auVar1 >> 7,0) & 1) != 0 || (SUB161(auVar1 >> 0xf,0) & 1) != 0
                             ) || (SUB161(auVar1 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar1 >> 0x1f,0) & 1) != 0) ||
                          (SUB161(auVar1 >> 0x27,0) & 1) != 0) ||
                         (SUB161(auVar1 >> 0x2f,0) & 1) != 0) || (SUB161(auVar1 >> 0x37,0) & 1) != 0
                        ) || (SUB161(auVar1 >> 0x3f,0) & 1) != 0) ||
                      (SUB161(auVar1 >> 0x47,0) & 1) != 0) || (SUB161(auVar1 >> 0x4f,0) & 1) != 0)
                    || (SUB161(auVar1 >> 0x57,0) & 1) != 0) || (SUB161(auVar1 >> 0x5f,0) & 1) != 0)
                  || (SUB161(auVar1 >> 0x67,0) & 1) != 0) || (SUB161(auVar1 >> 0x6f,0) & 1) != 0) ||
                (SUB161(auVar1 >> 0x77,0) & 1) != 0) || auVar1[0xf] < '\0') break;
            uVar14 = uVar14 + 1;
          }
        }
code_r0x0001452852f6:
        puVar19 = puVar19 + 1;
      } while (puVar19 != (undefined4 *)(lVar11 + 0x6bc + (ulonglong)uVar2 * 4));
    }
    if (((bVar18 & 1) != 0) &&
       ((lVar11 = FUN_14501d0a0(*(undefined4 *)(param_1 + 0x9c)), lVar11 == 0 ||
        (uVar16 = CONCAT71(uVar17,3), *(char *)(lVar11 + 0x6d4) == '\0')))) {
      uVar16 = CONCAT71((int7)(uVar16 >> 8),1);
    }
  }
  return uVar16 & 0xffffffff;
}

