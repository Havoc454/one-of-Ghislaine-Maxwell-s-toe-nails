/* 14381ac70 | Ghidra decompilation */

undefined8 FUN_14381ac70(longlong param_1,int param_2)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  undefined1 auVar3 [16];
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte bVar13;
  byte bVar12;
  undefined1 auVar14 [16];
  
  if ((param_2 != 0) ||
     (uVar8 = *(ulonglong *)(param_1 + 8) & 0xfffffffffffffff0, *(char *)(uVar8 + 0xfa) != '\x01'))
  {
    return 0;
  }
  lVar7 = FUN_144fe37f0(*(undefined4 *)(uVar8 + 0x9c));
  if (*(int *)(lVar7 + 0x30) != 0) {
    uVar11 = *(uint *)(lRam0000000146c4e310 + 0x68);
    uVar9 = (uVar11 >> 0x10 ^ uVar11) * -0x7a143595;
    uVar9 = (uVar9 >> 0xd ^ uVar9) * -0x3d4d51cb;
    uVar9 = uVar9 >> 0x10 ^ uVar9;
    lVar2 = *(longlong *)(lVar7 + 0x38);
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
      uVar10 = uVar10 & *(int *)(lVar7 + 0x30) - 1U;
      auVar1 = *(undefined1 (*) [16])(lVar2 + (ulonglong)uVar10 * 0x90);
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
      uVar9 = (uint)uVar4;
      if (uVar4 != 0) {
        do {
          uVar5 = 0;
          for (uVar6 = uVar9; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
            uVar5 = uVar5 + 1;
          }
          if (*(uint *)((ulonglong)uVar10 * 0x90 + lVar2 + 0x10 + (ulonglong)uVar5 * 8) == uVar11) {
            uVar11 = uVar10 << 4 | uVar5;
            if (uVar11 == 0xffffffff) {
              return 0;
            }
            return CONCAT71((int7)((ulonglong)*(longlong *)(lVar7 + 0x28) >> 8),
                            *(longlong *)
                             (*(longlong *)(lVar7 + 0x28) +
                             (ulonglong)
                             *(uint *)(lVar2 + (ulonglong)(uVar11 >> 4) * 0x90 + 0x14 +
                                      (ulonglong)(uVar5 & 0xf) * 8) * 8) != 0);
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
  return 0;
}

