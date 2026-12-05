/* 142928fd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142928fd0(longlong *param_1,uint param_2,int param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ushort uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  byte bVar15;
  byte bVar14;
  uint uVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  ulonglong uVar20;
  longlong unaff_GS_OFFSET;
  undefined1 auVar21 [16];
  char cStack_bd;
  uint uStack_bc;
  longlong lStack_b8;
  longlong lStack_b0;
  undefined8 uStack_a8;
  longlong *plStack_a0;
  longlong *plStack_98;
  undefined *puStack_90;
  byte bStack_88;
  longlong *plStack_80;
  code *pcStack_78;
  code *pcStack_70;
  code *pcStack_68;
  longlong *plStack_60;
  code *pcStack_58;
  code *pcStack_50;
  code *pcStack_48;
  
  lVar7 = *param_1;
  if (param_3 - 1U < 2) {
    if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8)
                 + 4) < iRam0000000147bb4be0) &&
       (FUN_1455db8cc(0x147bb4be0), iRam0000000147bb4be0 == -1)) {
      lRam0000000147bb4b58 = 0x147bb4b60;
      uRam0000000147bb4b50 = 0x10;
      FUN_1455dcc0c(FUN_14292b260);
      FUN_1455db934(0x147bb4be0);
    }
    cStack_bd = '\0';
    lVar5 = AddressAt_220_145b6bbc0(_DAT_1499aa6b8);
    pcStack_58 = FUN_14292b2b0;
    uStack_a8 = (longlong *)CONCAT44(param_3,param_2);
    pcStack_50 = FUN_141b7b630;
    pcStack_48 = NoOp_140004380;
    lStack_b0 = lVar7;
    plStack_a0 = (longlong *)&cStack_bd;
    plStack_60 = &lStack_b0;
    FUN_141d86a20(*(undefined4 *)(lVar5 + 8),*(undefined8 *)(lVar5 + 0x10));
    if (cStack_bd == '\x01') {
      FUN_14292b5d0(param_2);
    }
    if (uRam0000000147bb4b50._4_4_ != 0) {
      AcquireRecursiveGameLock(0x147bb4958);
      if ((uRam0000000147bb4b50 >> 0x20 != 0) && (_DAT_147bb4938 != (longlong *)0x0)) {
        lVar5 = lRam0000000147bb4b58 + (uRam0000000147bb4b50 >> 0x20) * 8;
        lVar19 = lRam0000000147bb4b58;
        do {
          plStack_a0 = (longlong *)&DAT_147bb4938;
          plStack_98 = (longlong *)0x0;
          puStack_90 = &DAT_147bb4938;
          bStack_88 = 0xff;
          plVar6 = _DAT_147bb4938;
          plVar4 = &lStack_b0;
          lStack_b0 = (longlong)_DAT_147bb4950;
          uStack_a8 = _DAT_147bb4938;
          if (_DAT_147bb4938 != (longlong *)0x0) {
            do {
              _DAT_147bb4950 = plVar4;
              if (*plVar6 == 0) {
                (*(code *)plVar6[1])(lVar19);
              }
              else {
                (*(code *)plVar6[1])(*plVar6,lVar19);
              }
              if ((bStack_88 & 1) == 0) {
                bStack_88 = bStack_88 | 1;
                plVar6 = uStack_a8;
              }
              else {
                if (uStack_a8 == (longlong *)0x0) {
                  if (((ulonglong)plStack_a0 & 1) == 0 || plStack_a0 < (longlong *)0x2) {
                    plVar6 = (longlong *)0x0;
                    goto code_r0x00014292aefd;
                  }
                  plStack_a0 = (longlong *)((ulonglong)plStack_a0 & 0xfffffffffffffffe);
                  uStack_a8 = (longlong *)*plStack_a0;
                }
                else {
                  uStack_a8 = (longlong *)uStack_a8[2];
                }
                plVar6 = uStack_a8;
              }
code_r0x00014292aefd:
              plVar4 = _DAT_147bb4950;
            } while (plVar6 != plStack_98);
            _DAT_147bb4950 = (longlong *)*_DAT_147bb4950;
          }
          lVar19 = lVar19 + 8;
        } while (lVar19 != lVar5);
      }
      uRam0000000147bb4b50 = uRam0000000147bb4b50 & 0xffffffff;
      FUN_144d9dab0(0x147bb4958);
    }
    goto code_r0x00014292ad87;
  }
  if (param_3 != 3) goto code_r0x00014292ad87;
  uStack_bc = param_2;
  lStack_b8 = lVar7;
  AcquireRecursiveGameLock(0x147bb4958);
  iVar18 = *(int *)(lStack_b8 + 0x60);
  if (iVar18 != 0) {
    lVar7 = *(longlong *)(lStack_b8 + 0x70);
    bVar15 = (byte)uStack_bc;
    bVar14 = bVar15 & 0x7f;
    uVar8 = uStack_bc >> 7;
    auVar21._0_8_ =
         CONCAT17(bVar15,CONCAT16(bVar15,CONCAT15(bVar15,CONCAT14(bVar15,CONCAT13(bVar15,CONCAT12(
                                                  bVar15,CONCAT11(bVar15,bVar15))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar21[8] = bVar14;
    auVar21[9] = bVar14;
    auVar21[10] = bVar14;
    auVar21[0xb] = bVar14;
    auVar21[0xc] = bVar14;
    auVar21[0xd] = bVar14;
    auVar21[0xe] = bVar14;
    auVar21[0xf] = bVar14;
    while( true ) {
      uVar8 = uVar8 & iVar18 - 1U;
      auVar1 = *(undefined1 (*) [16])(lVar7 + (ulonglong)uVar8 * 0x50);
      auVar2 = vpcmpeqb_avx(auVar1,auVar21);
      uVar3 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar2 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar2 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar2 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar2 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar2 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar2 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar2 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar2 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar2 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar2 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar2 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar2 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar2 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar2[0xf] >> 7) << 0xf;
      uVar11 = (uint)uVar3;
      if (uVar3 != 0) {
        do {
          uVar16 = 0;
          for (uVar10 = uVar11; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
            uVar16 = uVar16 + 1;
          }
          if (*(uint *)((ulonglong)uVar8 * 0x50 + lVar7 + 0x10 + (ulonglong)uVar16 * 4) == uStack_bc
             ) {
            uVar8 = uVar8 << 4 | uVar16;
            if (uVar8 == 0xffffffff) goto code_r0x00014292b16a;
            uVar8 = uVar8 >> 4;
            uVar16 = uVar16 & 0xf;
            uVar11 = uVar8;
            goto code_r0x00014292b040;
          }
          uVar11 = uVar11 - 1 & uVar11;
        } while (uVar11 != 0);
      }
      auVar1 = vpsignb_avx(auVar1,auVar1);
      if ((((((((((((((((SUB161(auVar1 >> 7,0) & 1) != 0 || (SUB161(auVar1 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar1 >> 0x17,0) & 1) != 0) || (SUB161(auVar1 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar1 >> 0x27,0) & 1) != 0) || (SUB161(auVar1 >> 0x2f,0) & 1) != 0)
                  || (SUB161(auVar1 >> 0x37,0) & 1) != 0) || (SUB161(auVar1 >> 0x3f,0) & 1) != 0) ||
                (SUB161(auVar1 >> 0x47,0) & 1) != 0) || (SUB161(auVar1 >> 0x4f,0) & 1) != 0) ||
              (SUB161(auVar1 >> 0x57,0) & 1) != 0) || (SUB161(auVar1 >> 0x5f,0) & 1) != 0) ||
            (SUB161(auVar1 >> 0x67,0) & 1) != 0) || (SUB161(auVar1 >> 0x6f,0) & 1) != 0) ||
          (SUB161(auVar1 >> 0x77,0) & 1) != 0) || auVar1[0xf] < '\0') break;
      uVar8 = uVar8 + 1;
    }
  }
  goto code_r0x00014292b16a;
code_r0x00014292b0b6:
  uVar20 = uVar20 + 1;
  if (uVar10 == uVar20) goto code_r0x00014292b13c;
  goto code_r0x00014292b086;
code_r0x00014292b040:
  lVar19 = (ulonglong)uVar8 * 0x50;
  lVar5 = lVar7 + lVar19;
  auVar21 = vpsignb_avx(*(undefined1 (*) [16])(lVar7 + lVar19),
                        *(undefined1 (*) [16])(lVar7 + lVar19));
  uVar10 = 0;
  uVar9 = (uint)(ushort)((ushort)(SUB161(auVar21 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar21 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar21 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar21 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar21 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar21 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar21 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar21 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar21 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar21 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar21 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar21 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar21 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar21 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar21[0xf] >> 7) << 0xf);
  for (uVar12 = uVar9; (uVar12 & 1) == 0; uVar12 = uVar12 >> 1 | 0x80000000) {
    uVar10 = uVar10 + 1;
  }
  if (uVar9 == 0) {
    uVar10 = 0x10;
  }
  if (uVar8 == uVar11) {
    uVar20 = (ulonglong)uVar16;
code_r0x00014292b10c:
    uVar16 = uVar10 - 1;
    uVar11 = uVar8;
    if (uVar16 == (uint)uVar20) {
      uVar16 = (uint)uVar20;
    }
    else {
      *(undefined1 *)(lVar5 + (uVar20 & 0xffffffff)) = *(undefined1 *)(lVar5 + (ulonglong)uVar16);
      *(undefined4 *)(lVar5 + 0x10 + (uVar20 & 0xffffffff) * 4) =
           *(undefined4 *)(lVar5 + 0x10 + (ulonglong)uVar16 * 4);
      lVar7 = *(longlong *)(lStack_b8 + 0x70);
    }
code_r0x00014292b13c:
    if (uVar10 != 0x10) goto code_r0x00014292b152;
    iVar18 = *(int *)(lStack_b8 + 0x60);
    uVar8 = uVar8 + 1 & iVar18 - 1U;
    goto code_r0x00014292b040;
  }
  if (uVar10 != 0) {
    uVar20 = 0;
code_r0x00014292b086:
    uVar12 = *(uint *)(lVar5 + 0x10 + uVar20 * 4) >> 7 & iVar18 + 0x1ffffffU;
    iVar17 = 0;
    if (uVar11 < uVar12) {
      iVar17 = iVar18;
    }
    iVar13 = 0;
    if (uVar8 < uVar12) {
      iVar13 = iVar18;
    }
    if ((uVar8 - uVar12) + iVar13 < iVar17 + (uVar11 - uVar12)) goto code_r0x00014292b0b6;
    lVar7 = lVar7 + (ulonglong)uVar11 * 0x50;
    *(undefined1 *)((ulonglong)uVar16 + lVar7) = *(undefined1 *)(lVar5 + uVar20);
    *(undefined4 *)(lVar7 + 0x10 + (ulonglong)uVar16 * 4) =
         *(undefined4 *)(lVar5 + 0x10 + uVar20 * 4);
    lVar7 = *(longlong *)(lStack_b8 + 0x70);
    lVar5 = lVar7 + lVar19;
    auVar21 = vpsignb_avx(*(undefined1 (*) [16])(lVar7 + lVar19),
                          *(undefined1 (*) [16])(lVar7 + lVar19));
    uVar10 = 0;
    uVar16 = (uint)(ushort)((ushort)(SUB161(auVar21 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar21 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar21 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar21 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar21 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar21 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar21 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar21 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar21 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar21 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar21 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar21 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar21 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar21 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar21 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar21[0xf] >> 7) << 0xf);
    for (uVar11 = uVar16; (uVar11 & 1) == 0; uVar11 = uVar11 >> 1 | 0x80000000) {
      uVar10 = uVar10 + 1;
    }
    if (uVar16 == 0) {
      uVar10 = 0x10;
    }
    goto code_r0x00014292b10c;
  }
code_r0x00014292b152:
  *(undefined1 *)((ulonglong)uVar16 + (ulonglong)uVar11 * 0x50 + lVar7) = 0x80;
  *(int *)(lStack_b8 + 100) = *(int *)(lStack_b8 + 100) + -1;
code_r0x00014292b16a:
  cStack_bd = '\0';
  lVar7 = AddressAt_220_145b6bbc0(_DAT_1499aa6b8);
  plStack_80 = &lStack_b0;
  pcStack_78 = FUN_14292b600;
  lStack_b0 = CONCAT44(lStack_b0._4_4_,uStack_bc);
  pcStack_70 = FUN_1408d04c0;
  pcStack_68 = NoOp_140004380;
  uStack_a8 = (longlong *)&cStack_bd;
  FUN_141d86a20(*(undefined4 *)(lVar7 + 8),*(undefined8 *)(lVar7 + 0x10));
  if (cStack_bd == '\0') {
    FUN_141810000(lStack_b8 + 0x38);
  }
  FUN_144d9dab0(0x147bb4958);
  lVar7 = lStack_b8;
code_r0x00014292ad87:
  if (*(char *)(lVar7 + 0xe8) == '\0') {
    FUN_1450f6bb0(0x1499aa648);
  }
  *(undefined4 *)(lVar7 + 0xe4) = 1;
  return;
}

