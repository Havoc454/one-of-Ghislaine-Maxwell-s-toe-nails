/* 1406afb40 | Ghidra decompilation */

undefined8 thunk_FUN_1452bc3a0(longlong *param_1,undefined8 param_2)

{
  char *pcVar1;
  undefined1 auVar2 [16];
  uint uVar3;
  longlong lVar4;
  uint *puVar5;
  ulonglong *puVar6;
  undefined1 auVar7 [16];
  ushort uVar8;
  uint uVar9;
  byte bVar10;
  undefined8 uVar11;
  longlong lVar12;
  byte bVar13;
  uint uVar14;
  ulonglong uVar15;
  uint uVar16;
  ulonglong uVar17;
  longlong lVar18;
  ulonglong *puVar19;
  uint uVar20;
  undefined1 auVar21 [16];
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  
  lVar4 = param_1[2];
  puVar5 = *(uint **)(lVar4 + 0x10);
  uVar3 = puVar5[1];
  if (*puVar5 <= uVar3) {
    return 0;
  }
  puVar6 = (ulonglong *)*param_1;
  if (*(char *)((longlong)puVar6 + 0x91) == '\0') {
    return 0;
  }
  if (*(char *)((longlong)puVar6 + 0x91) == '\x03') {
    if (((*(char *)(lVar4 + 0x28) == '\0') && ((*(byte *)((longlong)puVar6 + 0x7b) & 0x20) == 0)) &&
       ((*(byte *)((longlong)puVar6 + 0x8b) & 0x20) == 0)) {
      return 0;
    }
  }
  else if ((((*(byte *)(param_1 + 3) & 1) == 0) &&
           ((*(byte *)((longlong)puVar6 + 0x7b) & 0x20) == 0)) &&
          (((*(byte *)((longlong)puVar6 + 0x8b) & 0x20) == 0 &&
           ((*(byte *)((longlong)puVar6 + 0xc) & 1) != 0)))) {
    return 0;
  }
  FUN_1404b3860(&uStack_58,puVar6,CONCAT71((int7)((ulonglong)param_2 >> 8),0xff) & 0xffffffff,
                *(undefined4 *)(param_1[1] + 0x6d8));
  puVar5[1] = uVar3 + 1;
  *(undefined8 *)(puVar5 + (ulonglong)uVar3 * 6 + 2) = uStack_58;
  *(undefined8 *)(puVar5 + (ulonglong)uVar3 * 6 + 2 + 2) = uStack_50;
  *(undefined8 *)(puVar5 + (ulonglong)uVar3 * 6 + 6) = uStack_48;
  puVar5 = *(uint **)(lVar4 + 0x18);
  uVar3 = *puVar5;
  if (uVar3 == 0) {
    lVar12 = *(longlong *)(puVar5 + 2);
  }
  else {
    uVar15 = *puVar6;
    lVar12 = *(longlong *)(puVar5 + 2);
    uVar17 = (uVar15 >> 0x21 ^ uVar15) * -0xae502812aa7333;
    uVar17 = (uVar17 >> 0x21 ^ uVar17) * -0x3b314601e57a13ad;
    uVar17 = uVar17 >> 0x21 ^ uVar17;
    bVar10 = (byte)uVar17;
    uVar16 = (uint)uVar17 >> 7;
    bVar13 = bVar10 & 0x7f;
    auVar21._0_8_ =
         CONCAT17(bVar10,CONCAT16(bVar10,CONCAT15(bVar10,CONCAT14(bVar10,CONCAT13(bVar10,CONCAT12(
                                                  bVar10,CONCAT11(bVar10,bVar10))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar21[8] = bVar13;
    auVar21[9] = bVar13;
    auVar21[10] = bVar13;
    auVar21[0xb] = bVar13;
    auVar21[0xc] = bVar13;
    auVar21[0xd] = bVar13;
    auVar21[0xe] = bVar13;
    auVar21[0xf] = bVar13;
    while( true ) {
      uVar16 = uVar16 & uVar3 - 1;
      auVar2 = *(undefined1 (*) [16])(lVar12 + (ulonglong)uVar16 * 0x210);
      auVar7 = vpcmpeqb_avx(auVar2,auVar21);
      uVar8 = (ushort)(SUB161(auVar7 >> 7,0) & 1) | (ushort)(SUB161(auVar7 >> 0xf,0) & 1) << 1 |
              (ushort)(SUB161(auVar7 >> 0x17,0) & 1) << 2 |
              (ushort)(SUB161(auVar7 >> 0x1f,0) & 1) << 3 |
              (ushort)(SUB161(auVar7 >> 0x27,0) & 1) << 4 |
              (ushort)(SUB161(auVar7 >> 0x2f,0) & 1) << 5 |
              (ushort)(SUB161(auVar7 >> 0x37,0) & 1) << 6 |
              (ushort)(SUB161(auVar7 >> 0x3f,0) & 1) << 7 |
              (ushort)(SUB161(auVar7 >> 0x47,0) & 1) << 8 |
              (ushort)(SUB161(auVar7 >> 0x4f,0) & 1) << 9 |
              (ushort)(SUB161(auVar7 >> 0x57,0) & 1) << 10 |
              (ushort)(SUB161(auVar7 >> 0x5f,0) & 1) << 0xb |
              (ushort)(SUB161(auVar7 >> 0x67,0) & 1) << 0xc |
              (ushort)(SUB161(auVar7 >> 0x6f,0) & 1) << 0xd |
              (ushort)(SUB161(auVar7 >> 0x77,0) & 1) << 0xe |
              (ushort)(byte)(auVar7[0xf] >> 7) << 0xf;
      if (uVar8 != 0) {
        lVar18 = (ulonglong)uVar16 * 0x210 + lVar12;
        uVar20 = (uint)uVar8;
        do {
          uVar14 = 0;
          for (uVar9 = uVar20; (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000) {
            uVar14 = uVar14 + 1;
          }
          if (((*(int *)(lVar18 + 0x18 + (ulonglong)(uVar14 << 5)) == (int)puVar6[1]) &&
              (puVar19 = (ulonglong *)((ulonglong)(uVar14 << 5) + lVar18 + 0x10),
              *(int *)((longlong)puVar19 + 0xc) == *(int *)((longlong)puVar6 + 0xc))) &&
             (*puVar19 == uVar15)) {
            uVar14 = uVar14 | uVar16 << 4;
            if (uVar14 == 0xffffffff) goto code_r0x0001452bc5f3;
            uVar16 = uVar3 * 0x10;
            if (uVar14 != uVar16) goto code_r0x0001452bc53b;
            goto code_r0x0001452bc55d;
          }
          uVar20 = uVar20 - 1 & uVar20;
        } while (uVar20 != 0);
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
      uVar16 = uVar16 + 1;
    }
  }
code_r0x0001452bc5f3:
  uVar14 = uVar3 << 4;
  goto code_r0x0001452bc55d;
  while (uVar14 = uVar14 + 1, uVar16 != uVar14) {
code_r0x0001452bc53b:
    if (!SBORROW1('\0',*(char *)((ulonglong)(uVar14 & 0xf) +
                                (ulonglong)(uVar14 >> 4) * 0x210 + lVar12)))
    goto code_r0x0001452bc55d;
  }
  uVar14 = uVar16;
code_r0x0001452bc55d:
  uVar15 = (ulonglong)((uVar14 & 0xf) << 5);
  uVar11 = CONCAT71((uint7)(uint3)((uVar3 & 0xfffffff) >> 8),1);
  lVar18 = (ulonglong)(uVar14 >> 4) * 0x210;
  if (lVar18 + uVar15 == (ulonglong)(uVar3 & 0xfffffff) * 0x210) {
    return uVar11;
  }
  lVar18 = lVar18 + 0x10 + uVar15;
  if (*(char *)(lVar12 + 0x18 + lVar18) != -1) {
    return uVar11;
  }
  if (*(int *)(lVar12 + 0x14 + lVar18) == *(int *)(param_1[1] + 0x6d8)) {
    pcVar1 = (char *)(*(longlong *)(*(longlong *)(lVar4 + 8) + 8) + 0x30 +
                     (ulonglong)*(uint *)(lVar12 + 0x10 + lVar18) * 0x38);
    *pcVar1 = *pcVar1 + '\x01';
    return 0;
  }
  return uVar11;
}

