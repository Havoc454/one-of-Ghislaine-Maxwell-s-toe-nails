/* 140b87b70 | Ghidra decompilation */

undefined8 FUN_140b87b70(longlong param_1)

{
  undefined1 auVar1 [16];
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  longlong lVar10;
  undefined4 *puVar11;
  longlong lVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  byte bVar16;
  undefined1 auVar17 [64];
  
  lVar10 = FUN_144db6340(*(undefined4 *)(param_1 + 0x9c));
  if (((*(byte *)(lVar10 + 0x6b1) & 0x10) != 0) &&
     (uVar2 = *(uint *)(lVar10 + 0x6b8), (ulonglong)uVar2 != 0)) {
    puVar11 = (undefined4 *)(lVar10 + 0x6bc);
    uVar3 = *(uint *)(lRam0000000146c48c18 + 0x68);
    uVar13 = (uVar3 >> 0x10 ^ uVar3) * -0x7a143595;
    uVar13 = (uVar13 >> 0xd ^ uVar13) * -0x3d4d51cb;
    uVar13 = uVar13 >> 0x10 ^ uVar13;
    bVar9 = (byte)uVar13;
    bVar16 = bVar9 & 0x7f;
    auVar17 = ZEXT1664(CONCAT115(bVar16,CONCAT114(bVar16,CONCAT113(bVar16,CONCAT112(bVar16,CONCAT111
                                                  (bVar16,CONCAT110(bVar16,CONCAT19(bVar16,CONCAT18(
                                                  bVar16,CONCAT17(bVar9,CONCAT16(bVar9,CONCAT15(
                                                  bVar9,CONCAT14(bVar9,CONCAT13(bVar9,CONCAT12(bVar9
                                                  ,CONCAT11(bVar9,bVar9))))))) & 0x7f7f7f7f7f7f7f7f)
                                                  ))))))));
    do {
      lVar12 = FUN_140450610(*puVar11);
      if (*(int *)(lVar12 + 0x20) != 0) {
        lVar4 = *(longlong *)(lVar12 + 0x28);
        uVar14 = uVar13 >> 7;
        while( true ) {
          uVar14 = uVar14 & *(int *)(lVar12 + 0x20) - 1U;
          auVar1 = *(undefined1 (*) [16])(lVar4 + (ulonglong)uVar14 * 0x90);
          auVar5 = vpcmpeqb_avx(auVar1,auVar17._0_16_);
          uVar6 = (ushort)(SUB161(auVar5 >> 7,0) & 1) | (ushort)(SUB161(auVar5 >> 0xf,0) & 1) << 1 |
                  (ushort)(SUB161(auVar5 >> 0x17,0) & 1) << 2 |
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
            uVar15 = (uint)uVar6;
            do {
              uVar7 = 0;
              for (uVar8 = uVar15; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
                uVar7 = uVar7 + 1;
              }
              if (*(uint *)((ulonglong)uVar14 * 0x90 + lVar4 + 0x10 + (ulonglong)uVar7 * 8) == uVar3
                 ) {
                uVar14 = uVar14 << 4 | uVar7;
                if (((uVar14 != 0xffffffff) &&
                    (lVar12 = *(longlong *)
                               (*(longlong *)(lVar12 + 0x18) +
                               (ulonglong)
                               *(uint *)(lVar4 + (ulonglong)(uVar14 >> 4) * 0x90 + 0x14 +
                                        (ulonglong)(uVar7 & 0xf) * 8) * 8), lVar12 != 0)) &&
                   (*(int *)(lVar12 + 0xb8) != 0)) {
                  return 1;
                }
                goto code_r0x000140b87cac;
              }
              uVar15 = uVar15 - 1 & uVar15;
            } while (uVar15 != 0);
          }
          auVar1 = vpsignb_avx(auVar1,auVar1);
          if ((((((((((((((((SUB161(auVar1 >> 7,0) & 1) != 0 || (SUB161(auVar1 >> 0xf,0) & 1) != 0)
                          || (SUB161(auVar1 >> 0x17,0) & 1) != 0) ||
                         (SUB161(auVar1 >> 0x1f,0) & 1) != 0) || (SUB161(auVar1 >> 0x27,0) & 1) != 0
                        ) || (SUB161(auVar1 >> 0x2f,0) & 1) != 0) ||
                      (SUB161(auVar1 >> 0x37,0) & 1) != 0) || (SUB161(auVar1 >> 0x3f,0) & 1) != 0)
                    || (SUB161(auVar1 >> 0x47,0) & 1) != 0) || (SUB161(auVar1 >> 0x4f,0) & 1) != 0)
                  || (SUB161(auVar1 >> 0x57,0) & 1) != 0) || (SUB161(auVar1 >> 0x5f,0) & 1) != 0) ||
                (SUB161(auVar1 >> 0x67,0) & 1) != 0) || (SUB161(auVar1 >> 0x6f,0) & 1) != 0) ||
              (SUB161(auVar1 >> 0x77,0) & 1) != 0) || auVar1[0xf] < '\0') break;
          uVar14 = uVar14 + 1;
        }
      }
code_r0x000140b87cac:
      puVar11 = puVar11 + 1;
    } while (puVar11 != (undefined4 *)(lVar10 + ((ulonglong)uVar2 + 0x1af) * 4));
  }
  return 2;
}

