/* 144823850 | Ghidra decompilation */

void FUN_144823850(longlong *param_1,longlong *param_2)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  undefined1 auVar3 [16];
  ushort uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  uint uVar12;
  byte bVar14;
  byte bVar13;
  uint uVar15;
  undefined1 auVar16 [16];
  longlong lStack_48;
  uint uStack_3c;
  char cStack_38;
  
  lVar2 = *param_1;
  uVar8 = (**(code **)(*param_2 + 0x78))(param_2);
  if (*(int *)(lVar2 + 0x40) != 0) {
    bVar14 = (byte)uVar8;
    bVar13 = bVar14 & 0x7f;
    uVar12 = uVar8 >> 7;
    auVar16._0_8_ =
         CONCAT17(bVar14,CONCAT16(bVar14,CONCAT15(bVar14,CONCAT14(bVar14,CONCAT13(bVar14,CONCAT12(
                                                  bVar14,CONCAT11(bVar14,bVar14))))))) &
         0x7f7f7f7f7f7f7f7f;
    auVar16[8] = bVar13;
    auVar16[9] = bVar13;
    auVar16[10] = bVar13;
    auVar16[0xb] = bVar13;
    auVar16[0xc] = bVar13;
    auVar16[0xd] = bVar13;
    auVar16[0xe] = bVar13;
    auVar16[0xf] = bVar13;
    while( true ) {
      uVar12 = uVar12 & *(int *)(lVar2 + 0x40) - 1U;
      auVar1 = *(undefined1 (*) [16])(*(longlong *)(lVar2 + 0x48) + (ulonglong)uVar12 * 0x90);
      auVar3 = vpcmpeqb_avx(auVar1,auVar16);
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
          if (*(uint *)((ulonglong)uVar12 * 0x90 + *(longlong *)(lVar2 + 0x48) + 0x10 +
                       (ulonglong)uVar5 * 8) == uVar8) {
            if ((uVar5 | uVar12 << 4) != 0xffffffff) {
              return;
            }
            goto code_r0x000144823982;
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
      uVar12 = uVar12 + 1;
    }
  }
code_r0x000144823982:
  uVar9 = *(undefined4 *)(lVar2 + 0x34);
  FUN_1410872a0(lVar2 + 0x40,&lStack_48);
  if (cStack_38 == '\x01') {
    lStack_48 = (ulonglong)(uStack_3c >> 4) * 0x90 + lStack_48;
    *(uint *)(lStack_48 + 0x10 + (ulonglong)(uStack_3c & 0xf) * 8) = uVar8;
    *(undefined4 *)(lStack_48 + 0x14 + (ulonglong)(uStack_3c & 0xf) * 8) = uVar9;
  }
  uVar10 = (**(code **)*param_2)(param_2);
  uVar8 = *(uint *)(lVar2 + 0x34);
  if (uVar8 == *(uint *)(lVar2 + 0x30)) {
    uVar12 = 1;
    if (1 < uVar8) {
      uVar12 = uVar8 >> 1;
    }
    lVar11 = AllocateGameMemoryAligned(8,(ulonglong)(uVar12 + uVar8) * 8);
    if ((ulonglong)*(uint *)(lVar2 + 0x34) != 0) {
      Import_memcpy_145f40560
                (lVar11,*(undefined8 *)(lVar2 + 0x38),(ulonglong)*(uint *)(lVar2 + 0x34) << 3);
    }
    if (*(longlong *)(lVar2 + 0x38) != 0) {
      FreeGameMemory();
    }
    *(longlong *)(lVar2 + 0x38) = lVar11;
    *(uint *)(lVar2 + 0x30) = uVar12 + uVar8;
    uVar8 = *(uint *)(lVar2 + 0x34);
  }
  else {
    lVar11 = *(longlong *)(lVar2 + 0x38);
  }
  *(uint *)(lVar2 + 0x34) = uVar8 + 1;
  *(undefined8 *)(lVar11 + (ulonglong)uVar8 * 8) = uVar10;
  cVar7 = (**(code **)(*param_2 + 0x40))(param_2);
  if (cVar7 != '\0') {
    *(int *)(lVar2 + 0x70) = *(int *)(lVar2 + 0x34) + -1;
  }
  FUN_144823a90();
  uVar9 = FUN_144823b20(*(undefined4 *)(lVar2 + 0x34),*(undefined8 *)(lVar2 + 0x38));
  *(undefined4 *)(lVar2 + 0x74) = uVar9;
  return;
}

