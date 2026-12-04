/* 1422033b0 | Ghidra decompilation */

void FUN_1422033b0(uint *param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined1 auVar6 [16];
  ushort uVar7;
  uint uVar8;
  byte bVar9;
  longlong lVar10;
  longlong lVar11;
  byte bVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  uint uVar16;
  ulonglong uVar17;
  longlong lVar18;
  uint uVar19;
  undefined1 auVar20 [16];
  uint in_stack_ffffffffffffff78;
  undefined4 uStack_64;
  ulonglong uStack_60;
  longlong lStack_58;
  undefined8 uStack_50;
  undefined4 uStack_48;
  
  uVar3 = *param_1;
  lStack_58 = *(longlong *)(param_1 + 4);
  if (param_1[1] < param_1[2]) {
    uStack_60 = (ulonglong)param_1[2];
    uVar17 = (ulonglong)param_1[1];
    do {
      lVar4 = *(longlong *)(*(longlong *)(lStack_58 + 8) + uVar17 * 8);
      if ((lVar4 != 0) && (*(char *)(lVar4 + 0x7d) == '\x01')) {
        uVar16 = *(uint *)(lVar4 + 0x70);
        if (((((ulonglong)uVar16 & 0x1ffff) != 0x1ffff) &&
            (((plVar5 = *(longlong **)((ulonglong)(uVar16 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
              plVar5 != (longlong *)0x0 &&
              (uVar19 = *(uint *)(plVar5[5] + ((ulonglong)uVar16 & 0x1ffff) * 4),
              (uVar19 >> 0x11 & 0x3ff) == uVar16 >> 0x16)) &&
             ((uVar19 & *(uint *)(plVar5 + 6)) == *(uint *)(plVar5 + 6))))) &&
           ((*plVar5 != 0 && ((ulonglong)*(uint *)(lVar4 + 0x1c) != 0)))) {
          lVar11 = *(longlong *)(lVar4 + 0x20);
          lVar18 = (ulonglong)*(uint *)(lVar4 + 0x1c) * 0x40 + lVar11;
code_r0x0001451abfe3:
          if (*(char *)(lVar11 + 0x3d) == '\x01') {
            if (uRam0000000147129080 != 0) {
              uVar15 = *(ulonglong *)(lVar11 + 0x30);
              uVar14 = (uVar15 >> 0x21 ^ uVar15) * -0xae502812aa7333;
              uVar14 = (uVar14 >> 0x21 ^ uVar14) * -0x3b314601e57a13ad;
              uVar14 = uVar14 >> 0x21 ^ uVar14;
              bVar9 = (byte)uVar14;
              uVar16 = (uint)uVar14 >> 7;
              bVar12 = bVar9 & 0x7f;
              auVar20._0_8_ =
                   CONCAT17(bVar9,CONCAT16(bVar9,CONCAT15(bVar9,CONCAT14(bVar9,CONCAT13(bVar9,
                                                  CONCAT12(bVar9,CONCAT11(bVar9,bVar9))))))) &
                   0x7f7f7f7f7f7f7f7f;
              auVar20[8] = bVar12;
              auVar20[9] = bVar12;
              auVar20[10] = bVar12;
              auVar20[0xb] = bVar12;
              auVar20[0xc] = bVar12;
              auVar20[0xd] = bVar12;
              auVar20[0xe] = bVar12;
              auVar20[0xf] = bVar12;
              while( true ) {
                uVar16 = uVar16 & uRam0000000147129080 - 1;
                auVar2 = *(undefined1 (*) [16])(lRam0000000147129088 + (ulonglong)uVar16 * 400);
                auVar6 = vpcmpeqb_avx(auVar2,auVar20);
                uVar7 = (ushort)(SUB161(auVar6 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar6 >> 0xf,0) & 1) << 1 |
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
                if (uVar7 != 0) {
                  uVar19 = (uint)uVar7;
                  do {
                    uVar13 = 0;
                    for (uVar8 = uVar19; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
                      uVar13 = uVar13 + 1;
                    }
                    if (*(ulonglong *)
                         ((ulonglong)uVar16 * 400 + lRam0000000147129088 + 0x10 +
                         (ulonglong)uVar13 * 0x18) == uVar15) {
                      uVar13 = uVar13 | uVar16 << 4;
                      if (uVar13 == 0xffffffff) goto code_r0x0001451ac1ad;
                      uVar16 = uRam0000000147129080 * 0x10;
                      if (uVar13 == uVar16) goto code_r0x0001451ac0d9;
                      goto code_r0x0001451ac0b4;
                    }
                    uVar19 = uVar19 - 1 & uVar19;
                  } while (uVar19 != 0);
                }
                auVar2 = vpsignb_avx(auVar2,auVar2);
                if ((((((((((((((((SUB161(auVar2 >> 7,0) & 1) != 0 ||
                                 (SUB161(auVar2 >> 0xf,0) & 1) != 0) ||
                                (SUB161(auVar2 >> 0x17,0) & 1) != 0) ||
                               (SUB161(auVar2 >> 0x1f,0) & 1) != 0) ||
                              (SUB161(auVar2 >> 0x27,0) & 1) != 0) ||
                             (SUB161(auVar2 >> 0x2f,0) & 1) != 0) ||
                            (SUB161(auVar2 >> 0x37,0) & 1) != 0) ||
                           (SUB161(auVar2 >> 0x3f,0) & 1) != 0) ||
                          (SUB161(auVar2 >> 0x47,0) & 1) != 0) ||
                         (SUB161(auVar2 >> 0x4f,0) & 1) != 0) || (SUB161(auVar2 >> 0x57,0) & 1) != 0
                        ) || (SUB161(auVar2 >> 0x5f,0) & 1) != 0) ||
                      (SUB161(auVar2 >> 0x67,0) & 1) != 0) || (SUB161(auVar2 >> 0x6f,0) & 1) != 0)
                    || (SUB161(auVar2 >> 0x77,0) & 1) != 0) || auVar2[0xf] < '\0') break;
                uVar16 = uVar16 + 1;
              }
            }
code_r0x0001451ac1ad:
            uVar13 = uRam0000000147129080 << 4;
            goto code_r0x0001451ac0d9;
          }
          goto code_r0x0001451ac177;
        }
      }
code_r0x0001451ac184:
      uVar17 = uVar17 + 1;
    } while (uVar17 != uStack_60);
  }
  return;
  while (uVar13 = uVar13 + 1, uVar16 != uVar13) {
code_r0x0001451ac0b4:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar13 & 0xf) +
                                (ulonglong)(uVar13 >> 4) * 400 + lRam0000000147129088)))
    goto code_r0x0001451ac0d9;
  }
  uVar13 = uVar16;
code_r0x0001451ac0d9:
  lVar10 = (ulonglong)(uVar13 >> 4) * 400;
  uVar15 = (ulonglong)((uVar13 & 0xf) * 0x18);
  lVar1 = lVar10 + uVar15;
  if (lVar1 != (ulonglong)(uRam0000000147129080 & 0xfffffff) * 400) {
    uStack_64 = 0x80000000;
    lVar10 = lRam0000000147129088 + lVar10 + 0x18 + uVar15;
    uStack_50 = *(undefined8 *)(lVar11 + 8);
    uStack_48 = *(undefined4 *)(lVar11 + 4);
    FUN_1402eaeb0(&uStack_64,&uStack_50,
                  CONCAT31((int3)((uVar13 & 0xf) / 0xb),*(undefined1 *)(lVar11 + 0x3c)),
                  CONCAT71((int7)((ulonglong)lVar1 >> 8),*(undefined1 *)(lVar4 + 0x79)),
                  in_stack_ffffffffffffff78 & 0xffffff00);
    in_stack_ffffffffffffff78 = uVar3;
    FUN_1451ac1f0(lVar10,&uStack_64,*(undefined1 *)(lVar11 + 0x3c),*(undefined1 *)(lVar4 + 0x7b),
                  uVar3,*(undefined4 *)(lVar11 + 0x38),*(undefined2 *)(lVar4 + 0x74));
    FUN_144e3af50(&uStack_64);
  }
code_r0x0001451ac177:
  lVar11 = lVar11 + 0x40;
  if (lVar11 == lVar18) goto code_r0x0001451ac184;
  goto code_r0x0001451abfe3;
}

