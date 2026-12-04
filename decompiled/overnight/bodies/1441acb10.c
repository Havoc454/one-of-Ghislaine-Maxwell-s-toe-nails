/* 1441acb10 | Ghidra decompilation */

undefined8 FUN_1441acb10(longlong *param_1,undefined4 *param_2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  undefined8 uVar11;
  undefined7 uVar12;
  uint uVar13;
  uint uVar14;
  byte bVar16;
  byte bVar15;
  undefined1 auVar17 [16];
  
  lVar5 = *param_1;
  bVar10 = (char)lVar5 + 0x98;
  uVar2 = *param_2;
  uVar3 = param_2[1];
  if (*(int *)(lVar5 + 0x2b0) != 0) {
    lVar4 = *(longlong *)(lVar5 + 0x2b8);
    bVar16 = (byte)uVar3;
    bVar15 = bVar16 & 0x7f;
    uVar14 = uVar3 >> 7;
    auVar17._0_8_ =
         CONCAT17(bVar16,CONCAT16(bVar16,CONCAT15(bVar16,CONCAT14(bVar16,CONCAT13(bVar16,CONCAT12(
                                                  bVar16,CONCAT11(bVar16,bVar16))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar17[8] = bVar15;
    auVar17[9] = bVar15;
    auVar17[10] = bVar15;
    auVar17[0xb] = bVar15;
    auVar17[0xc] = bVar15;
    auVar17[0xd] = bVar15;
    auVar17[0xe] = bVar15;
    auVar17[0xf] = bVar15;
    while( true ) {
      uVar14 = uVar14 & *(int *)(lVar5 + 0x2b0) - 1U;
      auVar1 = *(undefined1 (*) [16])(lVar4 + (ulonglong)uVar14 * 0x110);
      auVar6 = vpcmpeqb_avx(auVar1,auVar17);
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
        uVar13 = (uint)uVar7;
        do {
          uVar8 = 0;
          for (uVar9 = uVar13; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
            uVar8 = uVar8 + 1;
          }
          if (*(uint *)((ulonglong)uVar14 * 0x110 + lVar4 + 0x10 + (ulonglong)(uVar8 << 4)) == uVar3
             ) {
            uVar14 = uVar14 << 4 | uVar8;
            if (uVar14 == 0xffffffff) goto code_r0x000140819a59;
            *(uint *)(lVar5 + 0x2d0) = uVar3;
            uVar11 = FUN_143619d20(*(undefined8 *)
                                    ((ulonglong)((uVar8 & 0xf) << 4) + 0x18 +
                                    lVar4 + (ulonglong)(uVar14 >> 4) * 0x110),uVar2);
            bVar10 = (byte)uVar11;
            uVar12 = (undefined7)((ulonglong)uVar11 >> 8);
            bVar15 = 1;
            goto code_r0x000140819a5b;
          }
          uVar13 = uVar13 - 1 & uVar13;
        } while (uVar13 != 0);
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
      uVar14 = uVar14 + 1;
    }
  }
code_r0x000140819a59:
  bVar15 = 0;
  uVar12 = 0;
code_r0x000140819a5b:
  return CONCAT71(uVar12,bVar15 & bVar10);
}

