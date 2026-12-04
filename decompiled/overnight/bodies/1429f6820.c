/* 1429f6820 | Ghidra decompilation */

undefined4 FUN_1429f6820(longlong *param_1,ulonglong param_2)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  undefined1 auVar3 [16];
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  byte bVar13;
  byte bVar12;
  undefined1 auVar14 [16];
  
  lVar2 = *param_1;
  AcquireRecursiveGameLock(&DAT_149df78b0);
  iVar8 = FUN_140ee30b0(lVar2,param_2 & 0xffffffff,0);
  uVar11 = 4;
  if ((iVar8 == 2) && (*(int *)(lVar2 + 0x13070) != 0)) {
    uVar9 = ((uint)(param_2 >> 0x10) & 0xffff ^ (uint)param_2) * -0x7a143595;
    uVar9 = (uVar9 >> 0xd ^ uVar9) * -0x3d4d51cb;
    uVar9 = uVar9 >> 0x10 ^ uVar9;
    uVar10 = uVar9 >> 7;
    bVar13 = (byte)uVar9;
    bVar12 = bVar13 & 0x7f;
    auVar14._0_8_ =
         CONCAT17(bVar13,CONCAT16(bVar13,CONCAT15(bVar13,CONCAT14(bVar13,CONCAT13(bVar13,CONCAT12(
                                                  bVar13,CONCAT11(bVar13,bVar13))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar14[8] = bVar12;
    auVar14[9] = bVar12;
    auVar14[10] = bVar12;
    auVar14[0xb] = bVar12;
    auVar14[0xc] = bVar12;
    auVar14[0xd] = bVar12;
    auVar14[0xe] = bVar12;
    auVar14[0xf] = bVar12;
    while( true ) {
      uVar10 = uVar10 & *(int *)(lVar2 + 0x13070) - 1U;
      auVar1 = *(undefined1 (*) [16])(*(longlong *)(lVar2 + 0x13078) + (ulonglong)uVar10 * 0x510);
      auVar3 = vpcmpeqb_avx(auVar1,auVar14);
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
        uVar9 = (uint)uVar4;
        do {
          uVar5 = 0;
          for (uVar6 = uVar9; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
            uVar5 = uVar5 + 1;
          }
          if (*(uint *)((ulonglong)uVar10 * 0x510 + *(longlong *)(lVar2 + 0x13078) + 0x10 +
                       (ulonglong)(uVar5 * 0x50)) == (uint)param_2) {
            if ((uVar10 << 4 | uVar5) != 0xffffffff) {
              iVar8 = FUN_144aa71c0();
              uVar11 = 0;
              if (iVar8 == 6) {
                cVar7 = FUN_144aa7790();
                uVar11 = 6;
                if (cVar7 == '\0') {
                  uVar11 = 0;
                }
              }
            }
            goto code_r0x0001429f6970;
          }
          uVar9 = uVar9 - 1 & uVar9;
        } while (uVar9 != 0);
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
      uVar10 = uVar10 + 1;
    }
  }
code_r0x0001429f6970:
  FUN_144d9dab0(&DAT_149df78b0);
  return uVar11;
}

