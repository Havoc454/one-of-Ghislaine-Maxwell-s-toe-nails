/* 142b27c20 | Ghidra decompilation */

void FUN_142b27c20(undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  ushort uVar4;
  uint *puVar5;
  undefined8 uVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  uint *puVar13;
  uint uVar14;
  ulonglong uVar15;
  byte bVar17;
  byte bVar16;
  uint *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  longlong lVar22;
  undefined1 auVar23 [16];
  
  lVar11 = lRam000000014a922c00;
  uVar7 = *(uint *)(param_2 + 8);
  if (uRam000000014a922bf8 != 0) {
    uVar9 = (uVar7 >> 0x10 ^ uVar7) * -0x7a143595;
    uVar9 = (uVar9 >> 0xd ^ uVar9) * -0x3d4d51cb;
    uVar9 = uVar9 >> 0x10 ^ uVar9;
    uVar10 = uVar9 >> 7;
    bVar17 = (byte)uVar9;
    bVar16 = bVar17 & 0x7f;
    auVar23._0_8_ =
         CONCAT17(bVar17,CONCAT16(bVar17,CONCAT15(bVar17,CONCAT14(bVar17,CONCAT13(bVar17,CONCAT12(
                                                  bVar17,CONCAT11(bVar17,bVar17))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar23[8] = bVar16;
    auVar23[9] = bVar16;
    auVar23[10] = bVar16;
    auVar23[0xb] = bVar16;
    auVar23[0xc] = bVar16;
    auVar23[0xd] = bVar16;
    auVar23[0xe] = bVar16;
    auVar23[0xf] = bVar16;
    while( true ) {
      uVar10 = uVar10 & uRam000000014a922bf8 - 1;
      auVar2 = *(undefined1 (*) [16])(lRam000000014a922c00 + (ulonglong)uVar10 * 0x110);
      auVar3 = vpcmpeqb_avx(auVar2,auVar23);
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
        uVar9 = (uint)uVar4;
        do {
          uVar14 = 0;
          for (uVar19 = uVar9; (uVar19 & 1) == 0; uVar19 = uVar19 >> 1 | 0x80000000) {
            uVar14 = uVar14 + 1;
          }
          if (*(uint *)((ulonglong)uVar10 * 0x110 + lRam000000014a922c00 + 0x10 +
                       (ulonglong)(uVar14 << 4)) == uVar7) {
            uVar14 = uVar14 | uVar10 << 4;
            if (uVar14 == 0xffffffff) goto code_r0x000142b27cf4;
            uVar7 = uRam000000014a922bf8 * 0x10;
            if (uVar14 != uVar7) goto code_r0x000142b27dee;
            uVar7 = uVar14;
            goto code_r0x000142b27cf6;
          }
          uVar9 = uVar9 - 1 & uVar9;
        } while (uVar9 != 0);
      }
      auVar2 = vpsignb_avx(auVar2,auVar2);
      if ((((((((((((((((SUB161(auVar2 >> 7,0) & 1) != 0 || (SUB161(auVar2 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar2 >> 0x17,0) & 1) != 0) || (SUB161(auVar2 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar2 >> 0x27,0) & 1) != 0) || (SUB161(auVar2 >> 0x2f,0) & 1) != 0)
                  || (SUB161(auVar2 >> 0x37,0) & 1) != 0) || (SUB161(auVar2 >> 0x3f,0) & 1) != 0) ||
                (SUB161(auVar2 >> 0x47,0) & 1) != 0) || (SUB161(auVar2 >> 0x4f,0) & 1) != 0) ||
              (SUB161(auVar2 >> 0x57,0) & 1) != 0) || (SUB161(auVar2 >> 0x5f,0) & 1) != 0) ||
            (SUB161(auVar2 >> 0x67,0) & 1) != 0) || (SUB161(auVar2 >> 0x6f,0) & 1) != 0) ||
          (SUB161(auVar2 >> 0x77,0) & 1) != 0) || auVar2[0xf] < '\0') break;
      uVar10 = uVar10 + 1;
    }
  }
  goto code_r0x000142b27cf4;
code_r0x000142b27f43:
  uVar15 = uVar15 + 1;
  puVar5 = puVar13;
  if (uVar14 == uVar15) goto code_r0x000142b27fe2;
  goto code_r0x000142b27ee2;
  while (uVar14 = uVar14 + 1, uVar7 != uVar14) {
code_r0x000142b27dee:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar14 & 0xf) +
                                (ulonglong)(uVar14 >> 4) * 0x110 + lRam000000014a922c00)))
    goto code_r0x000142b27cf6;
  }
code_r0x000142b27cf4:
  uVar14 = uRam000000014a922bf8 << 4;
  uVar7 = uVar14;
code_r0x000142b27cf6:
  lVar8 = (ulonglong)(uVar14 >> 4) * 0x110;
  uVar15 = (ulonglong)((uVar14 & 0xf) << 4);
  if (lVar8 + uVar15 == (ulonglong)(uRam000000014a922bf8 & 0xfffffff) * 0x110) {
    return;
  }
  lVar8 = *(longlong *)(lRam000000014a922c00 + lVar8 + 0x18 + uVar15);
  FUN_142b27e20(*(undefined4 *)(lVar8 + 4),*(undefined8 *)(lVar8 + 8));
  lVar12 = *(longlong *)(lVar8 + 8);
  if ((ulonglong)*(uint *)(lVar8 + 4) != 0) {
    lVar22 = (ulonglong)*(uint *)(lVar8 + 4) * 0xe0;
    do {
      FUN_142acf450(lVar12);
      lVar12 = lVar12 + 0xe0;
      lVar22 = lVar22 + -0xe0;
    } while (lVar22 != 0);
    lVar12 = *(longlong *)(lVar8 + 8);
  }
  *(undefined4 *)(lVar8 + 4) = 0;
  if (lVar12 != 0) {
    FreeGameMemory(lVar12);
  }
  FreeGameMemory(lVar8,0x10);
  for (; uVar14 != uVar7; uVar14 = uVar14 + 1) {
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar14 & 0xf) +
                                (ulonglong)(uVar14 >> 4) * 0x110 + lVar11))) {
      uVar7 = uVar14;
      break;
    }
  }
  uVar9 = uVar7 & 0xf;
  uVar7 = uVar7 >> 4;
  lVar11 = lRam000000014a922c00;
  uVar10 = uVar7;
  while( true ) {
    lVar8 = (ulonglong)uVar7 * 0x110;
    puVar18 = (uint *)(lVar11 + lVar8);
    auVar23 = vpsignb_avx(*(undefined1 (*) [16])(lVar11 + lVar8),
                          *(undefined1 (*) [16])(lVar11 + lVar8));
    uVar14 = 0;
    uVar20 = (uint)(ushort)((ushort)(SUB161(auVar23 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar23[0xf] >> 7) << 0xf);
    for (uVar19 = uVar20; (uVar19 & 1) == 0; uVar19 = uVar19 >> 1 | 0x80000000) {
      uVar14 = uVar14 + 1;
    }
    if (uVar20 == 0) {
      uVar14 = 0x10;
    }
    if (uVar7 != uVar10) break;
    uVar15 = (ulonglong)uVar9;
code_r0x000142b27fa7:
    uVar9 = uVar14 - 1;
    uVar10 = uVar7;
    if (uVar9 == (uint)uVar15) {
      uVar9 = (uint)uVar15;
    }
    else {
      *(undefined1 *)((longlong)puVar18 + (uVar15 & 0xffffffff)) =
           *(undefined1 *)((longlong)puVar18 + (ulonglong)uVar9);
      uVar6 = *(undefined8 *)(puVar18 + (ulonglong)uVar9 * 4 + 4 + 2);
      *(undefined8 *)(puVar18 + (uVar15 & 0xffffffff) * 4 + 4) =
           *(undefined8 *)(puVar18 + (ulonglong)uVar9 * 4 + 4);
      *(undefined8 *)(puVar18 + (uVar15 & 0xffffffff) * 4 + 4 + 2) = uVar6;
      lVar11 = lRam000000014a922c00;
    }
code_r0x000142b27fe2:
    if (uVar14 != 0x10) goto code_r0x000142b27ffc;
    uVar7 = uVar7 + 1 & uRam000000014a922bf8 - 1;
  }
  if (uVar14 != 0) {
    uVar15 = 0;
    puVar5 = puVar18;
code_r0x000142b27ee2:
    puVar13 = puVar5 + 4;
    uVar19 = (*puVar13 >> 0x10 ^ *puVar13) * -0x7a143595;
    uVar19 = (uVar19 >> 0xd ^ uVar19) * -0x3d4d51cb;
    uVar20 = (uVar19 >> 7 ^ uVar19 >> 0x17) & uRam000000014a922bf8 - 1;
    uVar19 = 0;
    if (uVar10 < uVar20) {
      uVar19 = uRam000000014a922bf8;
    }
    uVar21 = 0;
    if (uVar7 < uVar20) {
      uVar21 = uRam000000014a922bf8;
    }
    if (uVar21 + (uVar7 - uVar20) < uVar19 + (uVar10 - uVar20)) goto code_r0x000142b27f43;
    lVar11 = lVar11 + (ulonglong)uVar10 * 0x110;
    *(undefined1 *)((ulonglong)uVar9 + lVar11) = *(undefined1 *)((longlong)puVar18 + uVar15);
    uVar6 = *(undefined8 *)(puVar5 + 6);
    puVar1 = (undefined8 *)((ulonglong)uVar9 * 0x10 + 0x10 + lVar11);
    *puVar1 = *(undefined8 *)puVar13;
    puVar1[1] = uVar6;
    puVar18 = (uint *)(lRam000000014a922c00 + lVar8);
    auVar23 = vpsignb_avx(*(undefined1 (*) [16])(lRam000000014a922c00 + lVar8),
                          *(undefined1 (*) [16])(lRam000000014a922c00 + lVar8));
    uVar14 = 0;
    uVar10 = (uint)(ushort)((ushort)(SUB161(auVar23 >> 7,0) & 1) |
                            (ushort)(SUB161(auVar23 >> 0xf,0) & 1) << 1 |
                            (ushort)(SUB161(auVar23 >> 0x17,0) & 1) << 2 |
                            (ushort)(SUB161(auVar23 >> 0x1f,0) & 1) << 3 |
                            (ushort)(SUB161(auVar23 >> 0x27,0) & 1) << 4 |
                            (ushort)(SUB161(auVar23 >> 0x2f,0) & 1) << 5 |
                            (ushort)(SUB161(auVar23 >> 0x37,0) & 1) << 6 |
                            (ushort)(SUB161(auVar23 >> 0x3f,0) & 1) << 7 |
                            (ushort)(SUB161(auVar23 >> 0x47,0) & 1) << 8 |
                            (ushort)(SUB161(auVar23 >> 0x4f,0) & 1) << 9 |
                            (ushort)(SUB161(auVar23 >> 0x57,0) & 1) << 10 |
                            (ushort)(SUB161(auVar23 >> 0x5f,0) & 1) << 0xb |
                            (ushort)(SUB161(auVar23 >> 0x67,0) & 1) << 0xc |
                            (ushort)(SUB161(auVar23 >> 0x6f,0) & 1) << 0xd |
                            (ushort)(SUB161(auVar23 >> 0x77,0) & 1) << 0xe |
                           (ushort)(byte)(auVar23[0xf] >> 7) << 0xf);
    for (uVar9 = uVar10; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
      uVar14 = uVar14 + 1;
    }
    lVar11 = lRam000000014a922c00;
    if (uVar10 == 0) {
      uVar14 = 0x10;
    }
    goto code_r0x000142b27fa7;
  }
code_r0x000142b27ffc:
  *(undefined1 *)((ulonglong)uVar9 + (ulonglong)uVar10 * 0x110 + lVar11) = 0x80;
  iRam000000014a922bfc = iRam000000014a922bfc + -1;
  return;
}

