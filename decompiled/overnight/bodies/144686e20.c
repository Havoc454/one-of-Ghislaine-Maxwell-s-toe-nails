/* 144686e20 | Ghidra decompilation */

undefined4 FUN_144686e20(undefined8 *param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 uVar12;
  longlong lVar13;
  uint uVar14;
  undefined1 auVar15 [16];
  int iStack_44;
  
  uVar3 = *param_1;
  lVar4 = param_1[1];
  lVar13 = FUN_140d01e10(*(undefined4 *)(lVar4 + 0x9c));
  if (lVar13 != 0) {
    uVar12 = *(undefined4 *)(lVar13 + 0x5eec);
    uVar10 = ReadGlobalU32_14a955174_144fd53c0();
    uVar11 = FUN_144dc06d0(uVar12,uVar10);
    if (((0x240c83ff < uVar11) || (uRam000000014a94b1bc <= uVar11)) && (iRam000000014a94b720 != 0))
    {
      uVar11 = 0x493965;
      auVar15[8] = 5;
      auVar15._0_8_ = 0x505050505050505;
      auVar15[9] = 5;
      auVar15[10] = 5;
      auVar15[0xb] = 5;
      auVar15[0xc] = 5;
      auVar15[0xd] = 5;
      auVar15[0xe] = 5;
      auVar15[0xf] = 5;
      while( true ) {
        uVar11 = uVar11 & iRam000000014a94b720 - 1U;
        auVar2 = *(undefined1 (*) [16])(lRam000000014a94b728 + (ulonglong)uVar11 * 0x150);
        auVar5 = vpcmpeqb_avx(auVar2,auVar15);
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
          uVar14 = (uint)uVar6;
          do {
            uVar7 = 0;
            for (uVar8 = uVar14; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
              uVar7 = uVar7 + 1;
            }
            if (*(int *)((ulonglong)uVar11 * 0x150 + lRam000000014a94b728 + 0x10 +
                        (ulonglong)uVar7 * 0x14) == 4) {
              uVar11 = uVar11 << 4 | uVar7;
              lVar1 = lRam000000014a94b728 + (ulonglong)(uVar11 >> 4) * 0x150 + 0x10 +
                      (ulonglong)(uVar7 & 0xf) * 0x14;
              if (uVar11 == 0xffffffff) {
                return 0;
              }
              cVar9 = FUN_142dc41b0(lVar13,uVar3,4);
              if ((cVar9 == '\0') || (iStack_44 = *(int *)(lVar1 + 8), iStack_44 == 0)) {
                iStack_44 = *(int *)(lVar1 + 4);
              }
              uVar12 = FUN_14473f820(&iStack_44,lVar1 + 0xc,uVar3,lVar4,
                                     *(undefined1 *)(lVar1 + 0x10),*(undefined1 *)(lVar1 + 0x11));
              if ((char)uVar12 == '\0') {
                return uVar12;
              }
              FUN_142dc4170(lVar13,uVar3,4);
              return uVar12;
            }
            uVar14 = uVar14 - 1 & uVar14;
          } while (uVar14 != 0);
        }
        auVar2 = vpsignb_avx(auVar2,auVar2);
        if ((((((((((((((((SUB161(auVar2 >> 7,0) & 1) != 0 || (SUB161(auVar2 >> 0xf,0) & 1) != 0) ||
                        (SUB161(auVar2 >> 0x17,0) & 1) != 0) || (SUB161(auVar2 >> 0x1f,0) & 1) != 0)
                      || (SUB161(auVar2 >> 0x27,0) & 1) != 0) || (SUB161(auVar2 >> 0x2f,0) & 1) != 0
                     ) || (SUB161(auVar2 >> 0x37,0) & 1) != 0) ||
                   (SUB161(auVar2 >> 0x3f,0) & 1) != 0) || (SUB161(auVar2 >> 0x47,0) & 1) != 0) ||
                 (SUB161(auVar2 >> 0x4f,0) & 1) != 0) || (SUB161(auVar2 >> 0x57,0) & 1) != 0) ||
               (SUB161(auVar2 >> 0x5f,0) & 1) != 0) || (SUB161(auVar2 >> 0x67,0) & 1) != 0) ||
             (SUB161(auVar2 >> 0x6f,0) & 1) != 0) || (SUB161(auVar2 >> 0x77,0) & 1) != 0) ||
            auVar2[0xf] < '\0') break;
        uVar11 = uVar11 + 1;
      }
    }
  }
  return 0;
}

