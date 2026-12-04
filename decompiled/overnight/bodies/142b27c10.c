/* 142b27c10 | Ghidra decompilation */

void FUN_142b27c10(undefined8 param_1,undefined8 param_2,longlong param_3)

{
  undefined1 auVar1 [16];
  uint *puVar2;
  undefined8 uVar3;
  char cVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  longlong lStack_30;
  uint uStack_28;
  uint uStack_24;
  char in_stack_ffffffffffffffe0;
  
  FUN_145c092e0(&lStack_30,param_3 + 8);
  if (in_stack_ffffffffffffffe0 != '\x01') {
    return;
  }
  puVar5 = (undefined8 *)AllocateGameMemory16(0x10);
  *puVar5 = 0;
  puVar5[1] = 0;
  cVar4 = FUN_142b28580(param_2,param_3);
  if (cVar4 != '\0') {
    *(undefined8 **)
     ((ulonglong)((uStack_24 & 0xf) << 4) + 0x18 + (ulonglong)(uStack_24 >> 4) * 0x110 + lStack_30)
         = puVar5;
    lVar10 = puVar5[1];
    if (*(uint *)((longlong)puVar5 + 4) != 0) {
      lVar11 = (ulonglong)*(uint *)((longlong)puVar5 + 4) * 0xe0;
      do {
        FUN_142b286f0(lVar10);
        lVar10 = lVar10 + 0xe0;
        lVar11 = lVar11 + -0xe0;
      } while (lVar11 != 0);
    }
    return;
  }
  lVar10 = puVar5[1];
  if ((ulonglong)*(uint *)((longlong)puVar5 + 4) != 0) {
    lVar11 = (ulonglong)*(uint *)((longlong)puVar5 + 4) * 0xe0;
    do {
      FUN_142acf450(lVar10);
      lVar10 = lVar10 + 0xe0;
      lVar11 = lVar11 + -0xe0;
    } while (lVar11 != 0);
    lVar10 = puVar5[1];
  }
  *(undefined4 *)((longlong)puVar5 + 4) = 0;
  if (lVar10 != 0) {
    FreeGameMemory(lVar10);
  }
  FreeGameMemory(puVar5,0x10);
  if (uStack_24 != uStack_28) {
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uStack_24 & 0xf) +
                                  (ulonglong)(uStack_24 >> 4) * 0x110 + lStack_30)))
      goto code_r0x000142b28571;
      uStack_24 = uStack_24 + 1;
    } while (uStack_28 != uStack_24);
    uStack_24 = uStack_28;
  }
code_r0x000142b28571:
  uVar6 = uStack_24 & 0xf;
  uStack_24 = uStack_24 >> 4;
  lVar10 = lRam000000014a922c00;
  uVar7 = uStack_24;
  while( true ) {
    lVar11 = (ulonglong)uStack_24 * 0x110;
    puVar15 = (uint *)(lVar10 + lVar11);
    auVar1 = vpsignb_avx(*(undefined1 (*) [16])(lVar10 + lVar11),
                         *(undefined1 (*) [16])(lVar10 + lVar11));
    uVar14 = 0;
    uVar13 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
                           (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
    for (uVar16 = uVar13; (uVar16 & 1) == 0; uVar16 = uVar16 >> 1 | 0x80000000) {
      uVar14 = uVar14 + 1;
    }
    if (uVar13 == 0) {
      uVar14 = 0x10;
    }
    if (uStack_24 != uVar7) break;
    uVar9 = (ulonglong)uVar6;
code_r0x000142b27fa7:
    uVar6 = uVar14 - 1;
    uVar7 = uStack_24;
    if (uVar6 == (uint)uVar9) {
      uVar6 = (uint)uVar9;
    }
    else {
      *(undefined1 *)((longlong)puVar15 + (uVar9 & 0xffffffff)) =
           *(undefined1 *)((longlong)puVar15 + (ulonglong)uVar6);
      uVar3 = *(undefined8 *)(puVar15 + (ulonglong)uVar6 * 4 + 4 + 2);
      *(undefined8 *)(puVar15 + (uVar9 & 0xffffffff) * 4 + 4) =
           *(undefined8 *)(puVar15 + (ulonglong)uVar6 * 4 + 4);
      *(undefined8 *)(puVar15 + (uVar9 & 0xffffffff) * 4 + 4 + 2) = uVar3;
      lVar10 = lRam000000014a922c00;
    }
code_r0x000142b27fe2:
    if (uVar14 != 0x10) goto code_r0x000142b27ffc;
    uStack_24 = uStack_24 + 1 & iRam000000014a922bf8 - 1U;
  }
  if (uVar14 != 0) {
    uVar9 = 0;
    puVar2 = puVar15;
code_r0x000142b27ee2:
    puVar8 = puVar2 + 4;
    uVar16 = (*puVar8 >> 0x10 ^ *puVar8) * -0x7a143595;
    uVar16 = (uVar16 >> 0xd ^ uVar16) * -0x3d4d51cb;
    uVar16 = (uVar16 >> 7 ^ uVar16 >> 0x17) & iRam000000014a922bf8 - 1U;
    iVar12 = 0;
    if (uVar7 < uVar16) {
      iVar12 = iRam000000014a922bf8;
    }
    iVar17 = 0;
    if (uStack_24 < uVar16) {
      iVar17 = iRam000000014a922bf8;
    }
    if (iVar17 + (uStack_24 - uVar16) < iVar12 + (uVar7 - uVar16)) goto code_r0x000142b27f43;
    lVar10 = lVar10 + (ulonglong)uVar7 * 0x110;
    *(undefined1 *)((ulonglong)uVar6 + lVar10) = *(undefined1 *)((longlong)puVar15 + uVar9);
    uVar3 = *(undefined8 *)(puVar2 + 6);
    puVar5 = (undefined8 *)((ulonglong)uVar6 * 0x10 + 0x10 + lVar10);
    *puVar5 = *(undefined8 *)puVar8;
    puVar5[1] = uVar3;
    puVar15 = (uint *)(lRam000000014a922c00 + lVar11);
    auVar1 = vpsignb_avx(*(undefined1 (*) [16])(lRam000000014a922c00 + lVar11),
                         *(undefined1 (*) [16])(lRam000000014a922c00 + lVar11));
    uVar14 = 0;
    uVar7 = (uint)(ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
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
                          (ushort)(byte)(auVar1[0xf] >> 7) << 0xf);
    for (uVar6 = uVar7; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
      uVar14 = uVar14 + 1;
    }
    lVar10 = lRam000000014a922c00;
    if (uVar7 == 0) {
      uVar14 = 0x10;
    }
    goto code_r0x000142b27fa7;
  }
code_r0x000142b27ffc:
  *(undefined1 *)((ulonglong)uVar6 + (ulonglong)uVar7 * 0x110 + lVar10) = 0x80;
  iRam000000014a922bfc = iRam000000014a922bfc + -1;
  return;
code_r0x000142b27f43:
  uVar9 = uVar9 + 1;
  puVar2 = puVar8;
  if (uVar14 == uVar9) goto code_r0x000142b27fe2;
  goto code_r0x000142b27ee2;
}

