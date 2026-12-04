/* 1413d51e0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1413d51e0(undefined4 param_1,byte param_2)

{
  undefined1 auVar1 [16];
  undefined4 *puVar2;
  undefined1 auVar3 [16];
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  int *piVar8;
  longlong lVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  byte bVar14;
  uint uVar15;
  longlong lVar16;
  ulonglong uVar17;
  undefined1 auVar18 [16];
  ulonglong uStack_20;
  
  puVar2 = (undefined4 *)*_DAT_14ab6c900;
  FUN_140c995b0(&uStack_20,param_1);
  piVar8 = (int *)FUN_142e7cbd0(puVar2[6]);
  if ((piVar8 != (int *)0x0) && (*piVar8 != 0)) {
    bVar7 = (byte)uStack_20;
    lVar9 = *(longlong *)(piVar8 + 2);
    bVar14 = bVar7 & 0x7f;
    uVar12 = uStack_20 >> 7 & 0x1ffffff;
    auVar18._0_8_ =
         CONCAT17(bVar7,CONCAT16(bVar7,CONCAT15(bVar7,CONCAT14(bVar7,CONCAT13(bVar7,CONCAT12(bVar7,
                                                  CONCAT11(bVar7,bVar7))))))) & 0x7f7f7f7f7f7f7f7f;
    auVar18[8] = bVar14;
    auVar18[9] = bVar14;
    auVar18[10] = bVar14;
    auVar18[0xb] = bVar14;
    auVar18[0xc] = bVar14;
    auVar18[0xd] = bVar14;
    auVar18[0xe] = bVar14;
    auVar18[0xf] = bVar14;
    while( true ) {
      uVar11 = (uint)uVar12 & *piVar8 - 1U;
      auVar1 = *(undefined1 (*) [16])(lVar9 + (ulonglong)uVar11 * 0x210);
      auVar3 = vpcmpeqb_avx(auVar1,auVar18);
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
        uVar15 = (uint)uVar4;
        do {
          uVar5 = 0;
          for (uVar6 = uVar15; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
            uVar5 = uVar5 + 1;
          }
          if (*(ulonglong *)((ulonglong)uVar11 * 0x210 + lVar9 + 0x10 + (ulonglong)(uVar5 << 5)) ==
              uStack_20) {
            uVar11 = uVar11 << 4 | uVar5;
            if (uVar11 == 0xffffffff) {
              return;
            }
            uVar12 = (ulonglong)((uVar5 & 0xf) << 5);
            lVar9 = lVar9 + (ulonglong)(uVar11 >> 4) * 0x210;
            uVar17 = (ulonglong)*(uint *)(uVar12 + 0x1c + lVar9);
            if (uVar17 == 0) {
              return;
            }
            lVar9 = *(longlong *)(uVar12 + 0x20 + lVar9);
            uVar13 = *puVar2;
            lVar16 = 0;
            do {
              lVar10 = FUN_1414c10d0(uVar13,*(undefined8 *)(puVar2 + 2),
                                     *(undefined8 *)(lVar9 + lVar16));
              if (lVar10 != 0) {
                *(byte *)(lVar10 + 0x2c) = *(byte *)(lVar10 + 0x2c) & 0xfb | (param_2 < 2) << 2;
                uVar13 = *puVar2;
              }
              lVar16 = lVar16 + 8;
            } while (uVar17 * 8 != lVar16);
            return;
          }
          uVar15 = uVar15 - 1 & uVar15;
        } while (uVar15 != 0);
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
      uVar12 = (ulonglong)(uVar11 + 1);
    }
  }
  return;
}

