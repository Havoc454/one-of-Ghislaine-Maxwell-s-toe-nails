/* 144c3afb0 | Ghidra decompilation */

void FUN_144c3afb0(longlong *param_1)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  float fVar8;
  undefined1 auVar9 [16];
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  byte bVar18;
  byte bVar17;
  ulonglong uVar19;
  undefined1 auVar20 [16];
  float fVar21;
  undefined8 unaff_XMM6_Qa;
  undefined8 unaff_XMM6_Qb;
  
  lVar6 = *param_1;
  uRam000000014ab7ed18 = *(undefined1 *)(*(longlong *)(lVar6 + 8) + 0x38);
  FUN_145ed7bc0(CONCAT71((int7)((ulonglong)lVar6 >> 8),
                         *(undefined1 *)(*(longlong *)(lVar6 + 8) + 0x41)));
  FUN_145eb7280(*(undefined1 *)(*(longlong *)(lVar6 + 8) + 0x40));
  if (*(char *)(*(longlong *)(lVar6 + 8) + 0x3a) == '\x01') {
    FUN_142903570(*(undefined4 *)(*(longlong *)(lVar6 + 8) + 0x3c));
  }
  *(undefined8 *)(lVar6 + 0x98) = 0;
  FUN_144c3b1e0(lVar6,1);
  AcquireRecursiveGameLock(0x14ab45e40);
  uRam000000014ab4bd6c = 1;
  uRam000000014ab4bd68 = 0x3f800000;
  FUN_144d9dab0(0x14ab45e40);
  FUN_1452aa980(0x14ab4bd80);
  if (uRam000000014ab4bd78 != 0) {
    fVar21 = 0.003921569;
    uVar19 = 0;
    do {
      iVar3 = *(int *)(lRam000000014ab4bd70 + uVar19 * 4);
      uVar15 = (ulonglong)iVar3;
      iVar4 = *(int *)(lRam000000014ab7ed20 + 0xc + uVar15 * 0x18);
      if (iVar4 != 0) {
        iVar5 = *(int *)(*(longlong *)(lVar6 + 8) + 0x80);
        if (iVar5 != 0) {
          lVar7 = *(longlong *)(*(longlong *)(lVar6 + 8) + 0x88);
          uVar14 = *(uint *)(lRam000000014ab7ed20 + uVar15 * 0x18 + 4);
          bVar18 = (byte)uVar14;
          bVar17 = bVar18 & 0x7f;
          uVar13 = uVar14 >> 7;
          auVar20._0_8_ =
               CONCAT17(bVar18,CONCAT16(bVar18,CONCAT15(bVar18,CONCAT14(bVar18,CONCAT13(bVar18,
                                                  CONCAT12(bVar18,CONCAT11(bVar18,bVar18))))))) &
               0x7f7f7f7f7f7f7f7f;
          auVar20[8] = bVar17;
          auVar20[9] = bVar17;
          auVar20[10] = bVar17;
          auVar20[0xb] = bVar17;
          auVar20[0xc] = bVar17;
          auVar20[0xd] = bVar17;
          auVar20[0xe] = bVar17;
          auVar20[0xf] = bVar17;
          do {
            uVar13 = uVar13 & iVar5 - 1U;
            auVar2 = *(undefined1 (*) [16])(lVar7 + (ulonglong)uVar13 * 0x150);
            auVar9 = vpcmpeqb_avx(auVar2,auVar20);
            uVar10 = (ushort)(SUB161(auVar9 >> 7,0) & 1) |
                     (ushort)(SUB161(auVar9 >> 0xf,0) & 1) << 1 |
                     (ushort)(SUB161(auVar9 >> 0x17,0) & 1) << 2 |
                     (ushort)(SUB161(auVar9 >> 0x1f,0) & 1) << 3 |
                     (ushort)(SUB161(auVar9 >> 0x27,0) & 1) << 4 |
                     (ushort)(SUB161(auVar9 >> 0x2f,0) & 1) << 5 |
                     (ushort)(SUB161(auVar9 >> 0x37,0) & 1) << 6 |
                     (ushort)(SUB161(auVar9 >> 0x3f,0) & 1) << 7 |
                     (ushort)(SUB161(auVar9 >> 0x47,0) & 1) << 8 |
                     (ushort)(SUB161(auVar9 >> 0x4f,0) & 1) << 9 |
                     (ushort)(SUB161(auVar9 >> 0x57,0) & 1) << 10 |
                     (ushort)(SUB161(auVar9 >> 0x5f,0) & 1) << 0xb |
                     (ushort)(SUB161(auVar9 >> 0x67,0) & 1) << 0xc |
                     (ushort)(SUB161(auVar9 >> 0x6f,0) & 1) << 0xd |
                     (ushort)(SUB161(auVar9 >> 0x77,0) & 1) << 0xe |
                     (ushort)(byte)(auVar9[0xf] >> 7) << 0xf;
            uVar16 = (uint)uVar10;
            if (uVar10 != 0) {
              do {
                uVar11 = 0;
                for (uVar12 = uVar16; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
                  uVar11 = uVar11 + 1;
                }
                if (*(uint *)((ulonglong)uVar13 * 0x150 + lVar7 + 0x10 + (ulonglong)uVar11 * 0x14)
                    == uVar14) {
                  uVar14 = uVar13 << 4 | uVar11;
                  lVar7 = lVar7 + (ulonglong)(uVar14 >> 4) * 0x150 + 0x10 +
                          (ulonglong)(uVar11 & 0xf) * 0x14;
                  if ((uVar14 == 0xffffffff) || (*(char *)(lVar7 + 0x10) != '\x01'))
                  goto code_r0x000144c3b48e;
                  switch(iVar4) {
                  case 1:
                    uVar1 = *(undefined4 *)(lVar7 + 8);
                    fVar8 = *(float *)(lVar7 + 4);
                    goto code_r0x000144c3b484;
                  case 2:
                  case 4:
                    FUN_1452aa990(0x14ab4bd80,iVar3,(float)*(byte *)(lVar7 + 0xc) * fVar21,
                                  *(undefined4 *)(lVar7 + 8),unaff_XMM6_Qa,unaff_XMM6_Qb);
                    FUN_1452aa990(0x14ab4bd80,iVar3 + 1,(float)*(byte *)(lVar7 + 0xd) * fVar21,
                                  *(undefined4 *)(lVar7 + 8));
                    bVar17 = *(byte *)(lVar7 + 0xe);
                    uVar1 = *(undefined4 *)(lVar7 + 8);
                    uVar14 = iVar3 + 2;
                    break;
                  case 3:
                  case 5:
                    FUN_1452aa990(0x14ab4bd80,iVar3,(float)*(byte *)(lVar7 + 0xc) * fVar21,
                                  *(undefined4 *)(lVar7 + 8),unaff_XMM6_Qa,unaff_XMM6_Qb);
                    FUN_1452aa990(0x14ab4bd80,iVar3 + 1,(float)*(byte *)(lVar7 + 0xd) * fVar21,
                                  *(undefined4 *)(lVar7 + 8));
                    FUN_1452aa990(0x14ab4bd80,iVar3 + 2,(float)*(byte *)(lVar7 + 0xe) * fVar21,
                                  *(undefined4 *)(lVar7 + 8));
                    bVar17 = *(byte *)(lVar7 + 0xf);
                    uVar1 = *(undefined4 *)(lVar7 + 8);
                    uVar14 = iVar3 + 3;
                    break;
                  default:
                    goto code_r0x000144c3b48e;
                  }
                  uVar15 = (ulonglong)uVar14;
                  fVar8 = (float)bVar17 * fVar21;
code_r0x000144c3b484:
                  FUN_1452aa990(0x14ab4bd80,uVar15 & 0xffffffff,fVar8,uVar1);
                  goto code_r0x000144c3b48e;
                }
                uVar16 = uVar16 - 1 & uVar16;
              } while (uVar16 != 0);
            }
            auVar2 = vpsignb_avx(auVar2,auVar2);
            if ((((((((((((((((SUB161(auVar2 >> 7,0) & 1) != 0 || (SUB161(auVar2 >> 0xf,0) & 1) != 0
                             ) || (SUB161(auVar2 >> 0x17,0) & 1) != 0) ||
                           (SUB161(auVar2 >> 0x1f,0) & 1) != 0) ||
                          (SUB161(auVar2 >> 0x27,0) & 1) != 0) ||
                         (SUB161(auVar2 >> 0x2f,0) & 1) != 0) || (SUB161(auVar2 >> 0x37,0) & 1) != 0
                        ) || (SUB161(auVar2 >> 0x3f,0) & 1) != 0) ||
                      (SUB161(auVar2 >> 0x47,0) & 1) != 0) || (SUB161(auVar2 >> 0x4f,0) & 1) != 0)
                    || (SUB161(auVar2 >> 0x57,0) & 1) != 0) || (SUB161(auVar2 >> 0x5f,0) & 1) != 0)
                  || (SUB161(auVar2 >> 0x67,0) & 1) != 0) || (SUB161(auVar2 >> 0x6f,0) & 1) != 0) ||
                (SUB161(auVar2 >> 0x77,0) & 1) != 0) || auVar2[0xf] < '\0') break;
            uVar13 = uVar13 + 1;
          } while( true );
        }
      }
code_r0x000144c3b48e:
      uVar19 = uVar19 + 1;
    } while (uVar19 < uRam000000014ab4bd78);
  }
  return;
}

