/* 143111fb0 | Ghidra decompilation */

void FUN_143111fb0(undefined4 *param_1)

{
  short *psVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 auVar6 [16];
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  uint uVar10;
  longlong lVar11;
  uint uVar12;
  longlong lVar13;
  uint *puVar14;
  int *piVar15;
  longlong lVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  ulonglong uVar22;
  int iVar23;
  undefined4 uStack_38;
  undefined4 uStack_34;
  longlong lStack_30;
  
  uVar4 = param_1[5];
  iVar23 = param_1[4];
  lVar13 = *(longlong *)(param_1 + 2);
  uVar5 = *param_1;
  bRam0000000148001c70 = bRam0000000148001c70 & 0xfe;
  _uStack_38 = CONCAT44(uVar5,uStack_38);
  uRam0000000148001c8c = 0;
  lStack_30 = lVar13;
  FUN_14128a8c0();
  lVar11 = FUN_144e929d0(uVar5);
  if ((lVar11 != 0) && ((*(byte *)(lVar11 + 0x84) & 8) != 0)) {
    LOCK();
    psVar1 = (short *)(*(longlong *)(lVar11 + 0xf8) + 0x8d8);
    *psVar1 = *psVar1 + -1;
    UNLOCK();
  }
  if (lVar13 != 0) {
    FUN_1410f65f0(&lStack_30,&uStack_34);
  }
  if (uRam0000000147f56e64 != 0) {
    piVar15 = (int *)0x147f56e70;
    uVar22 = 0;
    uVar10 = uRam0000000147f56e64;
    do {
      if (*piVar15 == iVar23) {
        FUN_14154ded0(piVar15[4]);
        piVar15[4] = 0;
        piVar15[0xe2a] = 0;
        piVar15[0xe2b] = 0;
        uVar10 = uRam0000000147f56e64;
      }
      uVar22 = uVar22 + 1;
      piVar15 = piVar15 + 0xe3c;
    } while (uVar22 < uVar10);
  }
  uVar10 = FUN_145c05c40(uVar4);
  if (uVar10 == 0xffffffff) {
    return;
  }
  uVar12 = uVar10 & 0xf;
  uVar10 = uVar10 >> 4;
  lVar13 = lRam0000000148001b88;
  uVar17 = uVar10;
  while( true ) {
    lVar16 = (ulonglong)uVar10 * 0x210;
    lVar11 = lVar13 + lVar16;
    auVar6 = vpsignb_avx(*(undefined1 (*) [16])(lVar13 + lVar16),
                         *(undefined1 (*) [16])(lVar13 + lVar16));
    uVar19 = 0;
    uVar18 = (uint)(ushort)((ushort)(SUB161(auVar6 >> 7,0) & 1) |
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
                           (ushort)(byte)(auVar6[0xf] >> 7) << 0xf);
    for (uVar20 = uVar18; (uVar20 & 1) == 0; uVar20 = uVar20 >> 1 | 0x80000000) {
      uVar19 = uVar19 + 1;
    }
    if (uVar18 == 0) {
      uVar19 = 0x10;
    }
    if (uVar10 != uVar17) break;
    uVar22 = (ulonglong)uVar12;
code_r0x00014128ad61:
    uVar12 = uVar19 - 1;
    uVar17 = uVar10;
    if (uVar12 == (uint)uVar22) {
      uVar12 = (uint)uVar22;
    }
    else {
      *(undefined1 *)(lVar11 + (uVar22 & 0xffffffff)) = *(undefined1 *)(lVar11 + (ulonglong)uVar12);
      puVar2 = (undefined8 *)(lVar11 + 0x10 + (ulonglong)uVar12 * 0x20);
      uVar7 = puVar2[1];
      uVar8 = puVar2[2];
      uVar9 = puVar2[3];
      puVar3 = (undefined8 *)(lVar11 + 0x10 + (uVar22 & 0xffffffff) * 0x20);
      *puVar3 = *puVar2;
      puVar3[1] = uVar7;
      puVar3[2] = uVar8;
      puVar3[3] = uVar9;
      lVar13 = lRam0000000148001b88;
    }
code_r0x00014128ad72:
    if (uVar19 != 0x10) goto code_r0x00014128ad7c;
    uVar10 = uVar10 + 1 & iRam0000000148001b80 - 1U;
  }
  if (uVar19 != 0) {
    puVar14 = (uint *)(lVar11 + 0x10);
    uVar22 = 0;
code_r0x00014128adc6:
    uVar20 = (*puVar14 >> 0x10 ^ *puVar14) * -0x7a143595;
    uVar20 = (uVar20 >> 0xd ^ uVar20) * -0x3d4d51cb;
    uVar20 = (uVar20 >> 7 ^ uVar20 >> 0x17) & iRam0000000148001b80 - 1U;
    iVar23 = 0;
    if (uVar17 < uVar20) {
      iVar23 = iRam0000000148001b80;
    }
    iVar21 = 0;
    if (uVar10 < uVar20) {
      iVar21 = iRam0000000148001b80;
    }
    if (iVar21 + (uVar10 - uVar20) < iVar23 + (uVar17 - uVar20)) goto code_r0x00014128ae27;
    lVar13 = lVar13 + (ulonglong)uVar17 * 0x210;
    *(undefined1 *)((ulonglong)uVar12 + lVar13) = *(undefined1 *)(lVar11 + uVar22);
    uVar7 = *(undefined8 *)(puVar14 + 2);
    uVar8 = *(undefined8 *)(puVar14 + 4);
    uVar9 = *(undefined8 *)(puVar14 + 6);
    puVar2 = (undefined8 *)((ulonglong)uVar12 * 0x20 + 0x10 + lVar13);
    *puVar2 = *(undefined8 *)puVar14;
    puVar2[1] = uVar7;
    puVar2[2] = uVar8;
    puVar2[3] = uVar9;
    lVar11 = lRam0000000148001b88 + lVar16;
    auVar6 = vpsignb_avx(*(undefined1 (*) [16])(lRam0000000148001b88 + lVar16),
                         *(undefined1 (*) [16])(lRam0000000148001b88 + lVar16));
    uVar12 = 0;
    uVar20 = (uint)(ushort)((ushort)(SUB161(auVar6 >> 7,0) & 1) |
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
                           (ushort)(byte)(auVar6[0xf] >> 7) << 0xf);
    for (uVar17 = uVar20; (uVar17 & 1) == 0; uVar17 = uVar17 >> 1 | 0x80000000) {
      uVar12 = uVar12 + 1;
    }
    lVar13 = lRam0000000148001b88;
    uVar19 = 0x10;
    if (uVar20 != 0) {
      uVar19 = uVar12;
    }
    goto code_r0x00014128ad61;
  }
code_r0x00014128ad7c:
  *(undefined1 *)((ulonglong)uVar12 + (ulonglong)uVar17 * 0x210 + lVar13) = 0x80;
  iRam0000000148001b84 = iRam0000000148001b84 + -1;
  return;
code_r0x00014128ae27:
  uVar22 = uVar22 + 1;
  puVar14 = puVar14 + 8;
  if (uVar19 == uVar22) goto code_r0x00014128ad72;
  goto code_r0x00014128adc6;
}

