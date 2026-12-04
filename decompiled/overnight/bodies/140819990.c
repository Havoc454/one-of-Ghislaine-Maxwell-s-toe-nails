/* 140819990 | Ghidra decompilation */

undefined8 FUN_140819990(ulonglong *param_1,undefined4 *param_2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  ushort uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  undefined7 uVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  byte bVar15;
  byte bVar14;
  undefined1 auVar16 [16];
  
  uVar2 = *param_2;
  uVar11 = *param_1;
  uVar3 = param_2[1];
  if (*(int *)(uVar11 + 0x18) != 0) {
    lVar4 = *(longlong *)(uVar11 + 0x20);
    bVar15 = (byte)uVar3;
    bVar14 = bVar15 & 0x7f;
    uVar13 = uVar3 >> 7;
    auVar16._0_8_ =
         CONCAT17(bVar15,CONCAT16(bVar15,CONCAT15(bVar15,CONCAT14(bVar15,CONCAT13(bVar15,CONCAT12(
                                                  bVar15,CONCAT11(bVar15,bVar15))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar16[8] = bVar14;
    auVar16[9] = bVar14;
    auVar16[10] = bVar14;
    auVar16[0xb] = bVar14;
    auVar16[0xc] = bVar14;
    auVar16[0xd] = bVar14;
    auVar16[0xe] = bVar14;
    auVar16[0xf] = bVar14;
    while( true ) {
      uVar13 = uVar13 & *(int *)(uVar11 + 0x18) - 1U;
      auVar1 = *(undefined1 (*) [16])(lVar4 + (ulonglong)uVar13 * 0x110);
      auVar5 = vpcmpeqb_avx(auVar1,auVar16);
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
        uVar12 = (uint)uVar6;
        do {
          uVar7 = 0;
          for (uVar8 = uVar12; (uVar8 & 1) == 0; uVar8 = uVar8 >> 1 | 0x80000000) {
            uVar7 = uVar7 + 1;
          }
          if (*(uint *)((ulonglong)uVar13 * 0x110 + lVar4 + 0x10 + (ulonglong)(uVar7 << 4)) == uVar3
             ) {
            uVar13 = uVar13 << 4 | uVar7;
            if (uVar13 == 0xffffffff) goto code_r0x000140819a59;
            *(uint *)(uVar11 + 0x38) = uVar3;
            uVar9 = FUN_143619d20(*(undefined8 *)
                                   ((ulonglong)((uVar7 & 0xf) << 4) + 0x18 +
                                   lVar4 + (ulonglong)(uVar13 >> 4) * 0x110),uVar2);
            uVar11 = uVar9 & 0xffffffff;
            uVar10 = (undefined7)(uVar9 >> 8);
            bVar14 = 1;
            goto code_r0x000140819a5b;
          }
          uVar12 = uVar12 - 1 & uVar12;
        } while (uVar12 != 0);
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
      uVar13 = uVar13 + 1;
    }
  }
code_r0x000140819a59:
  bVar14 = 0;
  uVar10 = 0;
code_r0x000140819a5b:
  return CONCAT71(uVar10,bVar14 & (byte)uVar11);
}

