/* 1427d40e0 | Ghidra decompilation */

longlong * FUN_1427d40e0(longlong *param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  undefined1 auVar3 [16];
  ushort uVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong *plVar11;
  uint uVar12;
  uint uVar13;
  longlong lVar14;
  ulonglong uVar15;
  uint uVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined4 *puVar19;
  undefined1 auVar20 [64];
  undefined1 auVar21 [64];
  undefined8 auStack_78 [7];
  undefined *puStack_40;
  
  lVar2 = *param_1;
  if (*(char *)(lVar2 + 0x124) != '\x01') {
    return param_1;
  }
  lVar6 = param_1[1];
  if ((*(byte *)(param_2 + 0x148) & 1) == 0) {
    puStack_40 = &UNK_1427d4128;
    plVar11 = (longlong *)FUN_144d9db40(*(undefined8 *)(param_2 + 0xd0));
    if ((char)plVar11 == '\0') {
      return plVar11;
    }
  }
  *(undefined1 *)(lVar2 + 0x124) = 0;
  *(undefined1 *)(lVar2 + 0x121) = 0;
  if ((int)lVar6 == 0) {
    return (longlong *)0x0;
  }
  FUN_1427d3600();
  uVar12 = *(uint *)(lVar2 + 0x110);
  lVar14 = *(longlong *)(lVar2 + 0x118);
  uVar7 = FUN_1457e5870(uVar12,lVar14,0);
  if (uVar7 == 0xffffffff) {
    auVar21 = ZEXT1664(CONCAT115(0x80,CONCAT114(0x80,CONCAT113(0x80,CONCAT112(0x80,CONCAT111(0x80,
                                                  CONCAT110(0x80,CONCAT19(0x80,CONCAT18(0x80,
                                                  0x8080808080808080)))))))));
    auVar20 = ZEXT864(0);
    do {
      uVar7 = 0;
      if (uVar12 != 0) {
        uVar13 = 0;
        while( true ) {
          uVar13 = uVar13 & uVar12 - 1;
          auVar1 = *(undefined1 (*) [16])(lVar14 + (ulonglong)uVar13 * 400);
          lVar8 = lVar14 + (ulonglong)uVar13 * 400;
          auVar3 = vpcmpeqb_avx(auVar1,auVar20._0_16_);
          uVar4 = (ushort)(SUB161(auVar3 >> 7,0) & 1) | (ushort)(SUB161(auVar3 >> 0xf,0) & 1) << 1 |
                  (ushort)(SUB161(auVar3 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar3 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar3 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar3 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar3 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar3 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar3 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar3 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar3 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar3 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar3 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar3 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar3 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar3[0xf] >> 7) << 0xf;
          if (uVar4 != 0) {
            uVar7 = (uint)uVar4;
            do {
              uVar16 = 0;
              for (uVar5 = uVar7; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
                uVar16 = uVar16 + 1;
              }
              if (*(int *)(lVar8 + 0x10 + (ulonglong)uVar16 * 0x18) == 0) {
                uVar16 = uVar16 | uVar13 << 4;
                goto joined_r0x0001427d3d51;
              }
              uVar7 = uVar7 - 1 & uVar7;
            } while (uVar7 != 0);
          }
          auVar1 = vpsignb_avx(auVar1,auVar1);
          uVar4 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                  (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                  (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                  (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                  (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                  (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                  (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                  (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                  (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                  (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                  (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                  (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                  (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                  (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                  (ushort)(byte)(auVar1[0xf] >> 7) << 0xf;
          if (uVar4 != 0) break;
          uVar13 = uVar13 + 1;
        }
        uVar7 = *(uint *)(lVar2 + 0x114);
        if (uVar7 != (uVar12 * 0x570) / 100) goto code_r0x0001427d3de5;
      }
      uVar15 = (ulonglong)(uVar7 * 2);
      if (uVar7 * 2 < 0x11) {
        uVar15 = 0x10;
      }
      uVar15 = (uVar15 * 100 + 0x56) / 0x57 - 1;
      uVar15 = uVar15 >> 1 | uVar15;
      uVar15 = uVar15 >> 2 | uVar15;
      uVar15 = uVar15 >> 4 | uVar15;
      uVar15 = uVar15 >> 8 | uVar15;
      uVar15 = (uVar15 >> 0x10 | uVar15) + 1 >> 4;
      lVar17 = uVar15 * 400;
      FUN_144fc9930(auStack_78,0);
      lVar8 = AllocateGameMemoryAligned(0x10,lVar17);
      FUN_144fd9d80(auStack_78[0]);
      lVar9 = 0;
      *(longlong *)(lVar2 + 0x118) = lVar8;
      *(int *)(lVar2 + 0x110) = (int)uVar15;
      do {
        *(undefined1 (*) [16])(lVar8 + lVar9) = auVar21._0_16_;
        lVar9 = lVar9 + 400;
      } while (lVar17 != lVar9);
      if (uVar12 != 0) {
        lVar8 = lVar14;
        do {
          lVar9 = 0;
          do {
            if (!SBORROW1('\0',*(char *)(lVar8 + lVar9))) {
              uVar7 = *(uint *)(lVar8 + 0x10 + lVar9 * 0x18);
              uVar7 = (uVar7 >> 0x10 ^ uVar7) * -0x7a143595;
              uVar7 = (uVar7 >> 0xd ^ uVar7) * -0x3d4d51cb;
              uVar7 = uVar7 >> 0x10 ^ uVar7;
              uVar13 = uVar7 >> 7;
              while( true ) {
                uVar13 = uVar13 & *(int *)(lVar2 + 0x110) - 1U;
                lVar17 = (ulonglong)uVar13 * 400;
                auVar1 = *(undefined1 (*) [16])(*(longlong *)(lVar2 + 0x118) + lVar17);
                auVar1 = vpsignb_avx(auVar1,auVar1);
                uVar4 = (ushort)(SUB161(auVar1 >> 7,0) & 1) |
                        (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                        (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                        (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                        (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                        (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                        (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                        (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                        (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                        (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                        (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                        (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                        (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                        (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                        (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar1[0xf] >> 7) << 0xf;
                if (uVar4 != 0) break;
                uVar13 = uVar13 + 1;
              }
              uVar13 = 0;
              for (uVar16 = (uint)uVar4; (uVar16 & 1) == 0; uVar16 = uVar16 >> 1 | 0x80000000) {
                uVar13 = uVar13 + 1;
              }
              lVar17 = *(longlong *)(lVar2 + 0x118) + lVar17;
              puVar19 = (undefined4 *)(lVar8 + 0x10 + lVar9 * 0x18);
              *(byte *)(lVar17 + (ulonglong)uVar13) = (byte)uVar7 & 0x7f;
              lVar17 = lVar17 + 0x18 + (ulonglong)uVar13 * 0x18;
              *(undefined4 *)(lVar17 + -8) = *puVar19;
              FUN_142307420(lVar17,puVar19 + 2);
              *(undefined1 *)(lVar8 + lVar9) = 0x80;
            }
            lVar9 = lVar9 + 1;
          } while (lVar9 != 0x10);
          lVar8 = lVar8 + 400;
        } while (lVar8 != (ulonglong)uVar12 * 400 + lVar14);
      }
      FUN_144fc9930(auStack_78,0);
      if (lVar14 != 0) {
        FreeGameMemory(lVar14);
      }
      FUN_144fd9d80(auStack_78[0]);
      uVar12 = *(uint *)(lVar2 + 0x110);
      lVar14 = *(longlong *)(lVar2 + 0x118);
    } while( true );
  }
  puVar19 = (undefined4 *)
            ((ulonglong)(uVar7 >> 4) * 400 + lVar14 + (ulonglong)(uVar7 & 0xf) * 0x18 + 0x18);
  goto code_r0x0001427d3d9c;
joined_r0x0001427d3d51:
  uVar7 = uVar12 * 0x10;
  if (uVar16 == uVar12 * 0x10) goto code_r0x0001427d3d7f;
  if (!SBORROW1('\0',*(char *)((ulonglong)(uVar16 & 0xf) + (ulonglong)(uVar16 >> 4) * 400 + lVar14))
     ) {
    uVar7 = uVar16;
    goto code_r0x0001427d3d7f;
  }
  uVar16 = uVar16 + 1;
  goto joined_r0x0001427d3d51;
code_r0x0001427d3d7f:
  uVar18 = (ulonglong)(uVar7 & 0xf);
  uVar15 = (ulonglong)(uVar7 >> 4);
  goto code_r0x0001427d3d89;
code_r0x0001427d3de5:
  uVar12 = 0;
  for (uVar7 = (uint)uVar4; (uVar7 & 1) == 0; uVar7 = uVar7 >> 1 | 0x80000000) {
    uVar12 = uVar12 + 1;
  }
  uVar7 = uVar13 << 4 | uVar12;
  *(undefined1 *)(lVar8 + (ulonglong)uVar12) = 0;
  *(int *)(lVar2 + 0x114) = *(int *)(lVar2 + 0x114) + 1;
  lVar14 = *(longlong *)(lVar2 + 0x118);
  uVar12 = *(int *)(lVar2 + 0x110) * 0x10;
  if (uVar7 != uVar12) {
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar7 & 0xf) + (ulonglong)(uVar7 >> 4) * 400 + lVar14
                                  ))) goto code_r0x0001427d3e42;
      uVar7 = uVar7 + 1;
    } while (uVar12 != uVar7);
    uVar7 = uVar12;
  }
code_r0x0001427d3e42:
  uVar18 = (ulonglong)(uVar7 & 0xf);
  uVar15 = (ulonglong)(uVar7 >> 4);
  *(undefined4 *)(uVar15 * 400 + lVar14 + uVar18 * 0x18 + 0x10) = 0;
  FUN_141502c50();
code_r0x0001427d3d89:
  puVar19 = (undefined4 *)(uVar15 * 400 + lVar14 + 0x18 + uVar18 * 0x18);
code_r0x0001427d3d9c:
  uVar10 = JumpTo_14076bf80_14076bf70(param_2);
  uVar10 = AddressAt_3E0_14530d470(uVar10);
  FUN_141601e80(uVar10,auStack_78,(int)lVar6,lVar2,0);
  FUN_141601c10(puVar19,auStack_78);
  plVar11 = (longlong *)FUN_140597ee0(*puVar19,*(undefined8 *)(puVar19 + 2));
  return plVar11;
}

