/* 143ce8850 | Ghidra decompilation */

bool FUN_143ce8850(undefined8 *param_1,ulonglong param_2)

{
  undefined1 auVar1 [16];
  char *pcVar2;
  undefined1 auVar3 [16];
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  uint uVar9;
  ulonglong uVar10;
  byte bVar12;
  byte bVar11;
  longlong lVar13;
  undefined1 auVar14 [16];
  
  pcVar2 = (char *)*param_1;
  cVar7 = FUN_143ce88a0(param_2);
  if (cVar7 != '\0') {
    return true;
  }
  if (*pcVar2 == '\0') {
    FUN_143ce8b00(pcVar2);
    *pcVar2 = '\x01';
  }
  if (*(int *)(pcVar2 + 8) != 0) {
    uVar10 = (param_2 >> 0x21 ^ param_2) * -0xae502812aa7333;
    lVar13 = (uVar10 >> 0x21 ^ uVar10) * -0x3b314601e57a13ad;
    uVar8 = (uint)((ulonglong)lVar13 >> 0x21) ^ (uint)lVar13;
    uVar9 = uVar8 >> 7;
    bVar12 = (byte)uVar8;
    bVar11 = bVar12 & 0x7f;
    auVar14._0_8_ =
         CONCAT17(bVar12,CONCAT16(bVar12,CONCAT15(bVar12,CONCAT14(bVar12,CONCAT13(bVar12,CONCAT12(
                                                  bVar12,CONCAT11(bVar12,bVar12))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar14[8] = bVar11;
    auVar14[9] = bVar11;
    auVar14[10] = bVar11;
    auVar14[0xb] = bVar11;
    auVar14[0xc] = bVar11;
    auVar14[0xd] = bVar11;
    auVar14[0xe] = bVar11;
    auVar14[0xf] = bVar11;
    while( true ) {
      uVar9 = uVar9 & *(int *)(pcVar2 + 8) - 1U;
      auVar1 = *(undefined1 (*) [16])(*(longlong *)(pcVar2 + 0x10) + (ulonglong)uVar9 * 0x90);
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
        uVar8 = (uint)uVar4;
        do {
          uVar5 = 0;
          for (uVar6 = uVar8; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
            uVar5 = uVar5 + 1;
          }
          if (*(ulonglong *)
               ((ulonglong)uVar9 * 0x90 + *(longlong *)(pcVar2 + 0x10) + 0x10 + (ulonglong)uVar5 * 8
               ) == param_2) {
            return (uVar5 | uVar9 << 4) != 0xffffffff;
          }
          uVar8 = uVar8 - 1 & uVar8;
        } while (uVar8 != 0);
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
      uVar9 = uVar9 + 1;
    }
  }
  return false;
}

