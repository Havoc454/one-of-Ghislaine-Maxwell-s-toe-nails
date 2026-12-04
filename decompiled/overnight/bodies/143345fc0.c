/* 143345fc0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143345fc0(uint *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  longlong lVar10;
  byte bVar12;
  byte bVar11;
  undefined1 auVar13 [16];
  
  if (param_1 == (uint *)0x0) {
    return;
  }
  lVar10 = *(longlong *)(_DAT_14856e340 + 2);
  if (*_DAT_14856e340 != 0) {
    uVar8 = *param_1;
    uVar6 = (uVar8 >> 0x10 ^ uVar8) * -0x7a143595;
    uVar6 = (uVar6 >> 0xd ^ uVar6) * -0x3d4d51cb;
    uVar6 = uVar6 >> 0x10 ^ uVar6;
    uVar7 = uVar6 >> 7;
    bVar12 = (byte)uVar6;
    bVar11 = bVar12 & 0x7f;
    auVar13._0_8_ =
         CONCAT17(bVar12,CONCAT16(bVar12,CONCAT15(bVar12,CONCAT14(bVar12,CONCAT13(bVar12,CONCAT12(
                                                  bVar12,CONCAT11(bVar12,bVar12))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar13[8] = bVar11;
    auVar13[9] = bVar11;
    auVar13[10] = bVar11;
    auVar13[0xb] = bVar11;
    auVar13[0xc] = bVar11;
    auVar13[0xd] = bVar11;
    auVar13[0xe] = bVar11;
    auVar13[0xf] = bVar11;
    while( true ) {
      uVar7 = uVar7 & *_DAT_14856e340 - 1U;
      auVar1 = *(undefined1 (*) [16])(lVar10 + (ulonglong)uVar7 * 0x610);
      auVar2 = vpcmpeqb_avx(auVar1,auVar13);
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
      uVar6 = (uint)uVar3;
      if (uVar3 != 0) {
        do {
          uVar4 = 0;
          for (uVar5 = uVar6; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
            uVar4 = uVar4 + 1;
          }
          if (*(uint *)((ulonglong)uVar7 * 0x610 + lVar10 + 0x10 + (ulonglong)(uVar4 * 0x60)) ==
              uVar8) {
            uVar8 = uVar7 << 4 | uVar4;
            if (uVar8 == 0xffffffff) {
              return;
            }
            lVar10 = lVar10 + (ulonglong)(uVar8 >> 4) * 0x610;
            uVar9 = (ulonglong)((uVar4 & 0xf) * 0x60);
            *(uint **)(uVar9 + 0x48 + lVar10) = param_1;
            *(char *)(uVar9 + 0x2c + lVar10) = (char)param_1[2];
            *(undefined1 *)(uVar9 + 0x2d + lVar10) = *(undefined1 *)((longlong)param_1 + 9);
            *(uint *)(uVar9 + 0x30 + lVar10) = param_1[3];
            return;
          }
          uVar6 = uVar6 - 1 & uVar6;
        } while (uVar6 != 0);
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
      uVar7 = uVar7 + 1;
    }
  }
  return;
}

