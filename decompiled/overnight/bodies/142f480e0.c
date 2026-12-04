/* 142f480e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f480e0(longlong param_1,longlong param_2)

{
  uint *puVar1;
  undefined1 auVar2 [16];
  longlong *plVar3;
  undefined1 auVar4 [16];
  ushort uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined4 uVar14;
  uint uVar15;
  ulonglong uVar16;
  undefined8 unaff_RBX;
  ulonglong uVar17;
  undefined8 *puVar18;
  uint uVar19;
  longlong lVar20;
  uint uVar21;
  longlong lVar22;
  undefined8 *puVar23;
  bool bVar24;
  undefined1 auVar25 [64];
  undefined8 unaff_XMM7_Qa;
  undefined *unaff_XMM7_Qb;
  undefined1 auVar26 [64];
  undefined8 uStack_58;
  undefined *puStack_50;
  uint uStack_44;
  undefined8 uStack_40;
  
  if (param_2 == 0) {
    return;
  }
  lVar11 = *(longlong *)(param_1 + 8);
  if ((0x1cU >> (*(uint *)(lVar11 + 0x30) & 0x1f) & 1) == 0) {
    return;
  }
  uVar14 = *(undefined4 *)(lVar11 + 0x9c);
  puStack_50 = &UNK_142af3128;
  lVar10 = FUN_1454b9f30(uVar14);
  if (lVar10 != 0) {
    puStack_50 = &UNK_142af313f;
    cVar7 = FUN_1401e8110(*(undefined4 *)(lVar10 + 0x20),*(undefined8 *)(lVar10 + 0x30),0xcbb12374);
    if (cVar7 != '\0') {
      return;
    }
  }
  puStack_50 = &UNK_142af314e;
  cVar7 = FUN_1450001a0(uVar14);
  if (cVar7 == '\0') {
    puStack_50 = &UNK_142af3195;
    lVar10 = FUN_140651480(_DAT_14ab56e30,lVar11,0x26,0);
    if (lVar10 == 0) {
      return;
    }
    uVar12 = lVar10 + 0x1fU & 0xfffffffffffffff0;
    if (*(code **)(lVar10 + 0x70) != (code *)0x0) {
      puStack_50 = &UNK_142af31b6;
      (**(code **)(lVar10 + 0x70))(uVar12);
    }
    if (uVar12 != 0) {
      *(longlong *)(uVar12 + 8) = lVar11;
    }
    *(code **)(lVar10 + 0x60) = FUN_142af31f0;
    *(code **)(lVar10 + 0x68) = FUN_1408d04c0;
    *(code **)(lVar10 + 0x70) = NoOp_140004380;
    return;
  }
  puStack_50 = &UNK_142af3159;
  lVar11 = FUN_1406e43d0(uVar14);
  uVar15 = *(uint *)(lVar11 + 0x20);
  if (*(uint *)(lVar11 + 0x24) == (uVar15 * 0x570) / 100) {
    return;
  }
  lVar10 = *(longlong *)(lVar11 + 0x30);
  uStack_58 = unaff_XMM7_Qa;
  puStack_50 = unaff_XMM7_Qb;
  uStack_40 = unaff_RBX;
  cVar7 = FUN_1401e8110(uVar15,lVar10);
  if (cVar7 != '\0') {
    return;
  }
  auVar26 = ZEXT1664(CONCAT115(0x80,CONCAT114(0x80,CONCAT113(0x80,CONCAT112(0x80,CONCAT111(0x80,
                                                  CONCAT110(0x80,CONCAT19(0x80,CONCAT18(0x80,
                                                  0x8080808080808080)))))))));
  auVar25 = ZEXT1664(CONCAT115(0x74,CONCAT114(0x74,CONCAT113(0x74,CONCAT112(0x74,CONCAT111(0x74,
                                                  CONCAT110(0x74,CONCAT19(0x74,CONCAT18(0x74,
                                                  0x7474747474747474)))))))));
  do {
    uVar21 = 0;
    if (uVar15 != 0) {
      uVar8 = 0x1976246;
      while( true ) {
        uVar8 = uVar8 & uVar15 - 1;
        auVar2 = *(undefined1 (*) [16])(lVar10 + (ulonglong)uVar8 * 0x90);
        lVar9 = lVar10 + (ulonglong)uVar8 * 0x90;
        auVar4 = vpcmpeqb_avx(auVar2,auVar25._0_16_);
        uVar5 = (ushort)(SUB161(auVar4 >> 7,0) & 1) | (ushort)(SUB161(auVar4 >> 0xf,0) & 1) << 1 |
                (ushort)(SUB161(auVar4 >> 0x17,0) & 1) << 2 |
                (ushort)(SUB161(auVar4 >> 0x1f,0) & 1) << 3 |
                (ushort)(SUB161(auVar4 >> 0x27,0) & 1) << 4 |
                (ushort)(SUB161(auVar4 >> 0x2f,0) & 1) << 5 |
                (ushort)(SUB161(auVar4 >> 0x37,0) & 1) << 6 |
                (ushort)(SUB161(auVar4 >> 0x3f,0) & 1) << 7 |
                (ushort)(SUB161(auVar4 >> 0x47,0) & 1) << 8 |
                (ushort)(SUB161(auVar4 >> 0x4f,0) & 1) << 9 |
                (ushort)(SUB161(auVar4 >> 0x57,0) & 1) << 10 |
                (ushort)(SUB161(auVar4 >> 0x5f,0) & 1) << 0xb |
                (ushort)(SUB161(auVar4 >> 0x67,0) & 1) << 0xc |
                (ushort)(SUB161(auVar4 >> 0x6f,0) & 1) << 0xd |
                (ushort)(SUB161(auVar4 >> 0x77,0) & 1) << 0xe |
                (ushort)(byte)(auVar4[0xf] >> 7) << 0xf;
        if (uVar5 != 0) {
          uVar21 = (uint)uVar5;
          do {
            uVar19 = 0;
            for (uVar6 = uVar21; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
              uVar19 = uVar19 + 1;
            }
            if (*(int *)(lVar9 + 0x10 + (ulonglong)uVar19 * 8) == -0x344edc8c) {
              uVar19 = uVar19 | uVar8 << 4;
              if (uVar19 == uVar15 * 0x10) goto code_r0x00014121cff6;
              goto code_r0x00014121cf62;
            }
            uVar21 = uVar21 - 1 & uVar21;
          } while (uVar21 != 0);
        }
        auVar2 = vpsignb_avx(auVar2,auVar2);
        uVar5 = (ushort)(SUB161(auVar2 >> 7,0) & 1) | (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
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
        if (uVar5 != 0) break;
        uVar8 = uVar8 + 1;
      }
      uVar21 = *(uint *)(lVar11 + 0x24);
      if (uVar21 != (uVar15 * 0x570) / 100) goto code_r0x00014121cf8c;
    }
    uVar12 = (ulonglong)(uVar21 * 2);
    if (uVar21 * 2 < 0x11) {
      uVar12 = 0x10;
    }
    uVar14 = 1;
    uVar12 = (uVar12 * 100 + 0x56) / 0x57 - 1;
    uVar12 = uVar12 >> 1 | uVar12;
    uVar12 = uVar12 >> 2 | uVar12;
    uVar12 = uVar12 >> 4 | uVar12;
    uVar12 = uVar12 >> 8 | uVar12;
    uVar12 = uVar12 >> 0x10 | uVar12;
    uVar17 = uVar12 + 1 >> 4;
    lVar9 = lVar11 + 0x40;
    if (0x1e < uVar12) {
      lVar9 = AllocateGameMemoryAligned(0x10,uVar17 * 0x90);
      uVar14 = (undefined4)uVar17;
    }
    *(longlong *)(lVar11 + 0x30) = lVar9;
    *(undefined4 *)(lVar11 + 0x20) = uVar14;
    lVar20 = 0;
    do {
      *(undefined1 (*) [16])(lVar9 + lVar20) = auVar26._0_16_;
      lVar20 = lVar20 + 0x90;
    } while (uVar17 * 0x90 != lVar20);
    lVar9 = lVar10;
    if (uVar15 != 0) {
      do {
        lVar20 = 0;
        do {
          if (!SBORROW1('\0',*(char *)(lVar9 + lVar20))) {
            uVar21 = *(uint *)(lVar9 + 0x10 + lVar20 * 8);
            uVar8 = uVar21 >> 7;
            while( true ) {
              uVar8 = uVar8 & *(int *)(lVar11 + 0x20) - 1U;
              lVar22 = (ulonglong)uVar8 * 0x90;
              auVar2 = *(undefined1 (*) [16])(*(longlong *)(lVar11 + 0x30) + lVar22);
              auVar2 = vpsignb_avx(auVar2,auVar2);
              uVar5 = (ushort)(SUB161(auVar2 >> 7,0) & 1) |
                      (ushort)(SUB161(auVar2 >> 0xf,0) & 1) << 1 |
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
              if (uVar5 != 0) break;
              uVar8 = uVar8 + 1;
            }
            uVar8 = 0;
            for (uVar19 = (uint)uVar5; (uVar19 & 1) == 0; uVar19 = uVar19 >> 1 | 0x80000000) {
              uVar8 = uVar8 + 1;
            }
            lVar22 = *(longlong *)(lVar11 + 0x30) + lVar22;
            *(byte *)(lVar22 + (ulonglong)uVar8) = (byte)uVar21 & 0x7f;
            *(undefined8 *)(lVar22 + 0x10 + (ulonglong)uVar8 * 8) =
                 *(undefined8 *)(lVar9 + 0x10 + lVar20 * 8);
            *(undefined1 *)(lVar9 + lVar20) = 0x80;
          }
          lVar20 = lVar20 + 1;
        } while (lVar20 != 0x10);
        lVar9 = lVar9 + 0x90;
      } while (lVar9 != (ulonglong)uVar15 * 0x90 + lVar10);
    }
    if (lVar10 != 0 && lVar11 + 0x40 != lVar10) {
      FreeGameMemory(lVar10);
    }
    uVar15 = *(uint *)(lVar11 + 0x20);
    lVar10 = *(longlong *)(lVar11 + 0x30);
  } while( true );
  while (bVar24 = uVar15 * 0x10 - 1 != uVar19, uVar19 = uVar19 + 1, bVar24) {
code_r0x00014121cf62:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar19 & 0xf) +
                                (ulonglong)(uVar19 >> 4) * 0x90 + lVar10))) break;
  }
  goto code_r0x00014121cff6;
code_r0x00014121cf8c:
  uVar15 = 0;
  for (uVar21 = (uint)uVar5; (uVar21 & 1) == 0; uVar21 = uVar21 >> 1 | 0x80000000) {
    uVar15 = uVar15 + 1;
  }
  uVar21 = uVar8 << 4 | uVar15;
  *(undefined1 *)(lVar9 + (ulonglong)uVar15) = 0x74;
  *(int *)(lVar11 + 0x24) = *(int *)(lVar11 + 0x24) + 1;
  uVar15 = *(int *)(lVar11 + 0x20) * 0x10;
  if (uVar21 != uVar15) {
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar21 & 0xf) +
                                  (ulonglong)(uVar21 >> 4) * 0x90 + *(longlong *)(lVar11 + 0x30))))
      goto code_r0x00014121cfda;
      uVar21 = uVar21 + 1;
    } while (uVar15 != uVar21);
    uVar21 = uVar15;
  }
code_r0x00014121cfda:
  lVar10 = *(longlong *)(lVar11 + 0x30) + (ulonglong)(uVar21 >> 4) * 0x90;
  *(undefined4 *)(lVar10 + 0x10 + (ulonglong)(uVar21 & 0xf) * 8) = 0xcbb12374;
  *(undefined1 *)(lVar10 + 0x14 + (ulonglong)(uVar21 & 0xf) * 8) = 0;
code_r0x00014121cff6:
  uVar12 = *(ulonglong *)(lVar11 + 8) & 0xfffffffffffffff0;
  if (uVar12 == 0) {
    return;
  }
  if (*(ushort *)(lVar11 + 0x18) != 0) {
    puVar18 = *(undefined8 **)(lVar11 + 0x10);
    puVar23 = puVar18 + (ulonglong)*(ushort *)(lVar11 + 0x18) * 2;
    do {
      plVar3 = *(longlong **)((ulonglong)*(byte *)(uVar12 + 0x30) * 8 + 0x14abbe7c0);
      uVar15 = (uint)((uVar12 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1)) & 0x1ffff;
      (*(code *)*puVar18)((*(byte *)(uVar12 + 0x30) & 0x1f) << 0x11 | uVar15 |
                          (*(uint *)(plVar3[5] + (ulonglong)uVar15 * 4) & 0x7fe0000) << 5,0xcbb12374
                          ,CONCAT71((int7)((ulonglong)plVar3 >> 8),1),puVar18[1]);
      puVar18 = puVar18 + 2;
    } while (puVar18 != puVar23);
  }
  uStack_58 = CONCAT44(0xcbb12374,(undefined4)uStack_58);
  AcquireRecursiveGameLock(0x14ab565a8);
  FUN_1440b3630(&puStack_50,(longlong)&uStack_58 + 4);
  if ((char)uStack_40 == '\0') {
    uVar17 = (ulonglong)(uStack_44 & 0xf);
    uVar13 = (ulonglong)(uStack_44 >> 4);
  }
  else {
    uVar17 = (ulonglong)(uStack_44 & 0xf);
    uVar13 = (ulonglong)(uStack_44 >> 4);
    *(undefined4 *)(puStack_50 + uVar17 * 0x28 + uVar13 * 0x290 + 0x10) = 0xcbb12374;
    puVar18 = (undefined8 *)(puStack_50 + uVar17 * 0x28 + uVar13 * 0x290 + 0x18);
    *puVar18 = 0;
    puVar18[1] = 0;
    puVar18[2] = 0;
    puVar18[3] = 0;
  }
  plVar3 = *(longlong **)((ulonglong)*(byte *)(uVar12 + 0x30) * 8 + 0x14abbe7c0);
  uVar15 = (uint)((uVar12 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1)) & 0x1ffff;
  lVar11 = *(longlong *)(puStack_50 + uVar17 * 0x28 + uVar13 * 0x290 + 0x20);
  uVar21 = (*(byte *)(uVar12 + 0x30) & 0x1f) << 0x11 | uVar15 |
           (*(uint *)(plVar3[5] + (ulonglong)uVar15 * 4) & 0x7fe0000) << 5;
  uVar15 = *(uint *)(puStack_50 + uVar17 * 0x28 + uVar13 * 0x290 + 0x1c);
  uVar16 = (ulonglong)uVar15;
  if (uVar16 != 0) {
    lVar10 = 0;
    do {
      if (*(uint *)(lVar11 + lVar10) == uVar21) goto code_r0x0001440b35df;
      lVar10 = lVar10 + 4;
    } while (uVar16 * 4 != lVar10);
  }
  puVar1 = (uint *)(puStack_50 + uVar17 * 0x28 + uVar13 * 0x290 + 0x18);
  if (uVar15 == *puVar1) {
    uVar8 = 1;
    if (1 < uVar15) {
      uVar8 = uVar15 >> 1;
    }
    lVar11 = AllocateGameMemoryAligned(4,(ulonglong)(uVar8 + uVar15) * 4);
    if ((ulonglong)puVar1[1] != 0) {
      Import_memcpy_145f40560(lVar11,*(undefined8 *)(puVar1 + 2),(ulonglong)puVar1[1] << 2);
    }
    if (*(longlong *)(puVar1 + 2) != 0) {
      FreeGameMemory();
    }
    *(longlong *)(puVar1 + 2) = lVar11;
    *puVar1 = uVar8 + uVar15;
    uVar16 = (ulonglong)puVar1[1];
  }
  puVar1[1] = (int)uVar16 + 1;
  *(uint *)(lVar11 + uVar16 * 4) = uVar21;
  if ((ulonglong)puVar1[5] != 0) {
    puVar18 = *(undefined8 **)(puVar1 + 6);
    puVar23 = puVar18 + (ulonglong)puVar1[5] * 2;
    do {
      plVar3 = *(longlong **)((ulonglong)*(byte *)(uVar12 + 0x30) * 8 + 0x14abbe7c0);
      uVar15 = (uint)((uVar12 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1)) & 0x1ffff;
      (*(code *)*puVar18)((*(byte *)(uVar12 + 0x30) & 0x1f) << 0x11 | uVar15 |
                          (*(uint *)(plVar3[5] + (ulonglong)uVar15 * 4) & 0x7fe0000) << 5,0xcbb12374
                          ,CONCAT71((int7)((ulonglong)plVar3 >> 8),1),puVar18[1]);
      puVar18 = puVar18 + 2;
    } while (puVar18 != puVar23);
  }
code_r0x0001440b35df:
  iRam000000014ab565b8 = iRam000000014ab565b8 + -1;
  uVar12 = uRam000000014ab565a8;
  if (iRam000000014ab565b8 == 0) {
    do {
      uVar17 = uVar12;
      LOCK();
      if (uVar17 == uRam000000014ab565a8) {
        uVar12 = uVar17;
        uRam000000014ab565a8 = (ulonglong)((int)uVar17 - 1) | 0xffffffff00000000;
      }
      else {
        uVar12 = uRam000000014ab565a8;
      }
      UNLOCK();
    } while (uVar17 != uVar12);
    if ((uVar17 & 0xfffffffe) != 0) {
      iRam000000014ab565b8 = 0;
      lVar11 = lRam000000014ab565b0;
      while( true ) {
        while (lVar11 < 0) {
          puStack_50 = &UNK_140019c89;
          cVar7 = FUN_1400062d0(0x14ab565b0,1,(longlong)register0x00000020 + -0x20);
          if (cVar7 != '\0') {
            return;
          }
        }
        LOCK();
        if (lVar11 == lRam000000014ab565b0) {
          lVar10 = lVar11;
          lRam000000014ab565b0 = lVar11 + 0x100000000;
        }
        else {
          lVar10 = lRam000000014ab565b0;
        }
        UNLOCK();
        if (lVar11 == lVar10) break;
        lVar11 = lVar10;
      }
      return;
    }
  }
  return;
}

