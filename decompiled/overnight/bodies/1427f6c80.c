/* 1427f6c80 | Ghidra decompilation */

undefined8 FUN_1427f6c80(undefined8 param_1,uint param_2)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auVar3 [16];
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  undefined8 uVar7;
  uint uVar8;
  byte bVar10;
  byte bVar9;
  uint uVar11;
  undefined1 auVar12 [16];
  
  if (iRam00000001474f75b0 != 0) {
    bVar10 = (byte)param_2;
    bVar9 = bVar10 & 0x7f;
    uVar8 = param_2 >> 7;
    auVar12._0_8_ =
         CONCAT17(bVar10,CONCAT16(bVar10,CONCAT15(bVar10,CONCAT14(bVar10,CONCAT13(bVar10,CONCAT12(
                                                  bVar10,CONCAT11(bVar10,bVar10))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar12[8] = bVar9;
    auVar12[9] = bVar9;
    auVar12[10] = bVar9;
    auVar12[0xb] = bVar9;
    auVar12[0xc] = bVar9;
    auVar12[0xd] = bVar9;
    auVar12[0xe] = bVar9;
    auVar12[0xf] = bVar9;
    while( true ) {
      uVar8 = uVar8 & iRam00000001474f75b0 - 1U;
      auVar2 = *(undefined1 (*) [16])(lRam00000001474f75b8 + (ulonglong)uVar8 * 0xd90);
      auVar3 = vpcmpeqb_avx(auVar2,auVar12);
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
        uVar11 = (uint)uVar4;
        do {
          uVar5 = 0;
          for (uVar6 = uVar11; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
            uVar5 = uVar5 + 1;
          }
          if (*(uint *)((ulonglong)uVar8 * 0xd90 + lRam00000001474f75b8 + 0x10 +
                       (ulonglong)uVar5 * 0xd8) == param_2) {
            uVar8 = uVar8 << 4 | uVar5;
            lVar1 = (ulonglong)(uVar5 & 0xf) * 0xd8 + 0x10 +
                    lRam00000001474f75b8 + (ulonglong)(uVar8 >> 4) * 0xd90;
            if (uVar8 == 0xffffffff) {
              return 0;
            }
            UNRECOVERED_JUMPTABLE = *(code **)(lVar1 + 0x58);
            if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
              return 0;
            }
                    /* WARNING: Could not recover jumptable at 0x0001422da0ea. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar7 = (*UNRECOVERED_JUMPTABLE)(lVar1 + 0x17U & 0xfffffffffffffff0);
            return uVar7;
          }
          uVar11 = uVar11 - 1 & uVar11;
        } while (uVar11 != 0);
      }
      auVar2 = vpsignb_avx(auVar2,auVar2);
      if ((((((((((((((((SUB161(auVar2 >> 7,0) & 1) != 0 || (SUB161(auVar2 >> 0xf,0) & 1) != 0) ||
                      (SUB161(auVar2 >> 0x17,0) & 1) != 0) || (SUB161(auVar2 >> 0x1f,0) & 1) != 0)
                    || (SUB161(auVar2 >> 0x27,0) & 1) != 0) || (SUB161(auVar2 >> 0x2f,0) & 1) != 0)
                  || (SUB161(auVar2 >> 0x37,0) & 1) != 0) || (SUB161(auVar2 >> 0x3f,0) & 1) != 0) ||
                (SUB161(auVar2 >> 0x47,0) & 1) != 0) || (SUB161(auVar2 >> 0x4f,0) & 1) != 0) ||
              (SUB161(auVar2 >> 0x57,0) & 1) != 0) || (SUB161(auVar2 >> 0x5f,0) & 1) != 0) ||
            (SUB161(auVar2 >> 0x67,0) & 1) != 0) || (SUB161(auVar2 >> 0x6f,0) & 1) != 0) ||
          (SUB161(auVar2 >> 0x77,0) & 1) != 0) || auVar2[0xf] < '\0') break;
      uVar8 = uVar8 + 1;
    }
  }
  return 0;
}

