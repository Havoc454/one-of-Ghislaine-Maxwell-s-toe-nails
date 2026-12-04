/* 141daceb0 | Ghidra decompilation */

void FUN_141daceb0(longlong param_1,longlong param_2)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  int iVar3;
  ulonglong uVar4;
  code *pcVar5;
  undefined1 auVar6 [16];
  ushort uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint uVar14;
  byte bVar15;
  undefined1 auVar16 [16];
  
  uVar4 = *(ulonglong *)(param_2 + 0x20);
  if ((uVar4 == 0) || (iVar3 = *(int *)(param_1 + 0x10), iVar3 == 0)) {
    return;
  }
  if (uRam0000000149283b94 == (uint)(iRam0000000149283b90 * 0x570) / 100) {
    return;
  }
  bVar8 = (byte)uVar4;
  bVar15 = bVar8 & 0x7f;
  uVar11 = (uint)(uVar4 >> 7) & 0x1ffffff;
  auVar16._0_8_ =
       CONCAT17(bVar8,CONCAT16(bVar8,CONCAT15(bVar8,CONCAT14(bVar8,CONCAT13(bVar8,CONCAT12(bVar8,
                                                  CONCAT11(bVar8,bVar8))))))) & 0x7f7f7f7f7f7f7f7f;
  auVar16[8] = bVar15;
  auVar16[9] = bVar15;
  auVar16[10] = bVar15;
  auVar16[0xb] = bVar15;
  auVar16[0xc] = bVar15;
  auVar16[0xd] = bVar15;
  auVar16[0xe] = bVar15;
  auVar16[0xf] = bVar15;
  if (iRam0000000149283b90 != 0) {
    while( true ) {
      uVar11 = uVar11 & iRam0000000149283b90 - 1U;
      pauVar1 = (undefined1 (*) [16])((ulonglong)uVar11 * 0x210 + 0x149283ba0);
      auVar2 = *pauVar1;
      auVar6 = vpcmpeqb_avx(auVar2,auVar16);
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
      if (uVar7 != 0) {
        uVar14 = (uint)uVar7;
        do {
          uVar10 = 0;
          for (uVar9 = uVar14; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
            uVar10 = uVar10 + 1;
          }
          if (*(ulonglong *)((ulonglong)uVar11 * 0x210 + 0x149283bb0 + (ulonglong)(uVar10 << 5)) ==
              uVar4) {
            uVar14 = iRam0000000149283b90 * 0x10;
            uVar10 = uVar10 | uVar11 << 4;
            if (uVar10 != uVar14) goto code_r0x000141dad199;
            goto code_r0x000141dad1c4;
          }
          uVar14 = uVar14 - 1 & uVar14;
        } while (uVar14 != 0);
      }
      auVar2 = vpsignb_avx(auVar2,auVar2);
      uVar7 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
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
      if (uVar7 != 0) break;
      uVar11 = uVar11 + 1;
    }
    if (uRam0000000149283b94 != (uint)(iRam0000000149283b90 * 0x570) / 100) {
      uVar14 = 0;
      for (uVar10 = (uint)uVar7; (uVar10 & 1) == 0; uVar10 = uVar10 >> 1 | 0x80000000) {
        uVar14 = uVar14 + 1;
      }
      uVar9 = iRam0000000149283b90 * 0x10;
      uRam0000000149283b94 = uRam0000000149283b94 + 1;
      uVar11 = uVar11 << 4 | uVar14;
      (*pauVar1)[uVar14] = bVar15;
      if (uVar11 == uVar9) {
      }
      else {
        do {
          if (!SBORROW1('\0',*(char *)((ulonglong)(uVar11 & 0xf) +
                                      (ulonglong)(uVar11 >> 4) * 0x210 + 0x149283ba0))) {
            uVar9 = uVar11;
            break;
          }
          uVar11 = uVar11 + 1;
        } while (uVar9 != uVar11);
      }
      uVar10 = uVar9 & 0xf;
      uVar12 = (ulonglong)(uVar9 >> 4);
      lVar13 = uVar12 * 0x210 + 0x149283b90;
      *(ulonglong *)((ulonglong)(uVar10 << 5) + 0x20 + lVar13) = uVar4;
      uVar11 = 0;
      *(undefined8 *)((ulonglong)(uVar10 << 5) + 0x28 + lVar13) = 4;
      goto code_r0x000141dad1e9;
    }
  }
  pcVar5 = (code *)swi(3);
  (*pcVar5)();
  return;
  while (uVar10 = uVar10 + 1, uVar14 != uVar10) {
code_r0x000141dad199:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar10 & 0xf) +
                                (ulonglong)(uVar10 >> 4) * 0x210 + 0x149283ba0))) {
      uVar14 = uVar10;
      break;
    }
  }
code_r0x000141dad1c4:
  uVar10 = uVar14 & 0xf;
  uVar12 = (ulonglong)(uVar14 >> 4);
  lVar13 = uVar12 * 0x210 + 0x149283b90;
  uVar11 = *(uint *)((ulonglong)(uVar10 << 5) + 0x2c + lVar13);
  if (uVar11 == *(uint *)((ulonglong)(uVar10 << 5) + 0x28 + lVar13)) {
    return;
  }
code_r0x000141dad1e9:
  lVar13 = uVar12 * 0x210 + 0x149283b90;
  *(uint *)((ulonglong)(uVar10 << 5) + 0x2c + lVar13) = uVar11 + 1;
  *(int *)(lVar13 + (ulonglong)(uVar10 << 5) + 0x30 + (ulonglong)uVar11 * 4) = iVar3;
  return;
}

