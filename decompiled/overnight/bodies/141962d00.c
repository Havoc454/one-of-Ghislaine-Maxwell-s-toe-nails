/* 141962d00 | Ghidra decompilation */

ulonglong thunk_FUN_141962d10(undefined8 param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ushort uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 unaff_RBP;
  uint uVar11;
  uint uVar12;
  longlong lVar13;
  byte bVar14;
  undefined1 auVar15 [64];
  undefined1 auStack_60 [32];
  
  FUN_141474e00();
  FUN_140054df0(auStack_60,0x100,0,1,1);
  uVar7 = FUN_145014330(param_1,CONCAT71((int7)((ulonglong)unaff_RBP >> 8),1) & 0xffffffff);
  FUN_1450498a0(auStack_60);
  if (uVar7 == 0) {
    return 0;
  }
  AcquireRecursiveGameLock(0x14764b210);
  uVar9 = (uVar7 >> 0x21 ^ uVar7) * -0xae502812aa7333;
  uVar9 = (uVar9 >> 0x21 ^ uVar9) * -0x3b314601e57a13ad;
  uVar9 = uVar9 >> 0x21 ^ uVar9;
  bVar5 = (byte)uVar9;
  bVar14 = bVar5 & 0x7f;
  auVar15 = ZEXT1664(CONCAT115(bVar14,CONCAT114(bVar14,CONCAT113(bVar14,CONCAT112(bVar14,CONCAT111(
                                                  bVar14,CONCAT110(bVar14,CONCAT19(bVar14,CONCAT18(
                                                  bVar14,CONCAT17(bVar5,CONCAT16(bVar5,CONCAT15(
                                                  bVar5,CONCAT14(bVar5,CONCAT13(bVar5,CONCAT12(bVar5
                                                  ,CONCAT11(bVar5,bVar5))))))) & 0x7f7f7f7f7f7f7f7f)
                                                  ))))))));
  do {
    lVar10 = lRam000000014764b238;
    if (iRam000000014764b230 == 0) {
      uVar12 = 0;
    }
    else {
      uVar11 = (uint)uVar9 >> 7;
      while( true ) {
        uVar11 = uVar11 & iRam000000014764b230 - 1U;
        auVar1 = *(undefined1 (*) [16])(lRam000000014764b238 + (ulonglong)uVar11 * 0x210);
        lVar13 = lRam000000014764b238 + (ulonglong)uVar11 * 0x210;
        auVar2 = vpcmpeqb_avx(auVar1,auVar15._0_16_);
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
        if (uVar3 != 0) {
          uVar12 = (uint)uVar3;
          do {
            uVar6 = 0;
            for (uVar4 = uVar12; (uVar4 & 1) == 0; uVar4 = uVar4 >> 1 | 0x80000000) {
              uVar6 = uVar6 + 1;
            }
            if (*(ulonglong *)(lVar13 + 0x10 + (ulonglong)(uVar6 << 5)) == uVar7) {
              uVar6 = uVar6 | uVar11 << 4;
              goto joined_r0x000141962f4a;
            }
            uVar12 = uVar12 - 1 & uVar12;
          } while (uVar12 != 0);
        }
        auVar1 = vpsignb_avx(auVar1,auVar1);
        uVar3 = (ushort)(SUB161(auVar1 >> 7,0) & 1) | (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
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
        if (uVar3 != 0) break;
        uVar11 = uVar11 + 1;
      }
      uVar12 = uRam000000014764b234;
      if (uRam000000014764b234 != (uint)(iRam000000014764b230 * 0x570) / 100)
      goto code_r0x000141962e80;
    }
    FUN_145cb11f0(uVar12 * 2);
  } while( true );
joined_r0x000141962f4a:
  uVar12 = iRam000000014764b230 * 0x10;
  if (uVar6 == iRam000000014764b230 * 0x10) goto code_r0x000141962f79;
  if (!SBORROW1('\0',*(char *)((ulonglong)(uVar6 & 0xf) +
                              (ulonglong)(uVar6 >> 4) * 0x210 + lRam000000014764b238))) {
    uVar12 = uVar6;
    goto code_r0x000141962f79;
  }
  uVar6 = uVar6 + 1;
  goto joined_r0x000141962f4a;
code_r0x000141962f79:
  uVar11 = uVar12 & 0xf;
  uVar9 = (ulonglong)(uVar12 >> 4);
  goto code_r0x000141962efc;
code_r0x000141962e80:
  uVar12 = 0;
  for (uVar6 = (uint)uVar3; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
    uVar12 = uVar12 + 1;
  }
  uRam000000014764b234 = uRam000000014764b234 + 1;
  uVar6 = iRam000000014764b230 * 0x10;
  *(byte *)(lVar13 + (ulonglong)uVar12) = bVar14;
  for (uVar12 = uVar11 << 4 | uVar12; uVar12 != uVar6; uVar12 = uVar12 + 1) {
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar12 & 0xf) +
                                (ulonglong)(uVar12 >> 4) * 0x210 + lVar10))) {
      uVar6 = uVar12;
      break;
    }
  }
  uVar11 = uVar6 & 0xf;
  uVar9 = (ulonglong)(uVar6 >> 4);
  uVar8 = (ulonglong)(uVar11 << 5);
  lVar13 = uVar9 * 0x210 + lVar10;
  *(ulonglong *)(uVar8 + 0x10 + lVar13) = uVar7;
  *(undefined1 (*) [16])(uVar8 + 0x18 + lVar13) = (undefined1  [16])0x0;
  *(undefined1 *)(uVar8 + 0x28 + lVar13) = 9;
code_r0x000141962efc:
  uVar8 = (ulonglong)(uVar11 << 5);
  lVar10 = lVar10 + uVar9 * 0x210;
  *(ulonglong *)(uVar8 + 0x18 + lVar10) = uVar7;
  *(undefined8 *)(uVar8 + 0x20 + lVar10) = param_1;
  *(undefined1 *)(uVar8 + 0x28 + lVar10) = 3;
  FUN_144d9dab0(0x14764b210);
  return uVar7;
}

