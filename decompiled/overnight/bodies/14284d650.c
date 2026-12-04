/* 14284d650 | Ghidra decompilation */

void FUN_14284d650(undefined8 *param_1,undefined8 *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  undefined1 auVar11 [16];
  
  if (param_1 == (undefined8 *)0x0) {
    return;
  }
  *param_1 = *param_2;
  *(undefined1 (*) [16])(param_1 + 1) = ZEXT816(0);
  puVar4 = (uint *)(param_1 + 1);
  uVar3 = *(uint *)((longlong)param_2 + 0xc);
  if ((*puVar4 * 0x570) / 100 < uVar3) {
    uVar2 = FUN_145503b80(uVar3,CONCAT71((int7)((ulonglong)(param_2 + 1) >> 8),0x57));
    FUN_1423da750(puVar4,uVar2);
    uVar3 = *puVar4;
    if ((ulonglong)uVar3 != 0) {
      auVar11[8] = 0x80;
      auVar11._0_8_ = 0x8080808080808080;
      auVar11[9] = 0x80;
      auVar11[10] = 0x80;
      auVar11[0xb] = 0x80;
      auVar11[0xc] = 0x80;
      auVar11[0xd] = 0x80;
      auVar11[0xe] = 0x80;
      auVar11[0xf] = 0x80;
      lVar5 = param_1[2];
      lVar8 = 0;
      do {
        *(undefined1 (*) [16])(lVar5 + lVar8) = auVar11;
        lVar8 = lVar8 + 0x90;
      } while ((ulonglong)uVar3 * 0x90 != lVar8);
    }
    uVar3 = *(uint *)((longlong)param_2 + 0xc);
  }
  uVar2 = 0;
  if (uVar3 != 0) {
    lVar5 = param_2[2];
    do {
      lVar8 = 0;
      do {
        if (!SBORROW1('\0',*(char *)(lVar5 + lVar8))) {
          uVar9 = *(uint *)(lVar5 + 0x10 + lVar8 * 8);
          uVar9 = (uVar9 >> 0x10 ^ uVar9) * -0x7a143595;
          uVar9 = (uVar9 >> 0xd ^ uVar9) * -0x3d4d51cb;
          uVar9 = uVar9 >> 0x10 ^ uVar9;
          uVar7 = uVar9 >> 7;
          while( true ) {
            uVar7 = uVar7 & *puVar4 - 1;
            lVar10 = (ulonglong)uVar7 * 0x90;
            auVar11 = *(undefined1 (*) [16])(param_1[2] + lVar10);
            auVar11 = vpsignb_avx(auVar11,auVar11);
            uVar1 = (ushort)(SUB161(auVar11 >> 7,0) & 1) |
                    (ushort)(SUB161(auVar11 >> 0xf,0) & 1) << 1 |
                    (ushort)(SUB161(auVar11 >> 0x17,0) & 1) << 2 |
                    (ushort)(SUB161(auVar11 >> 0x1f,0) & 1) << 3 |
                    (ushort)(SUB161(auVar11 >> 0x27,0) & 1) << 4 |
                    (ushort)(SUB161(auVar11 >> 0x2f,0) & 1) << 5 |
                    (ushort)(SUB161(auVar11 >> 0x37,0) & 1) << 6 |
                    (ushort)(SUB161(auVar11 >> 0x3f,0) & 1) << 7 |
                    (ushort)(SUB161(auVar11 >> 0x47,0) & 1) << 8 |
                    (ushort)(SUB161(auVar11 >> 0x4f,0) & 1) << 9 |
                    (ushort)(SUB161(auVar11 >> 0x57,0) & 1) << 10 |
                    (ushort)(SUB161(auVar11 >> 0x5f,0) & 1) << 0xb |
                    (ushort)(SUB161(auVar11 >> 0x67,0) & 1) << 0xc |
                    (ushort)(SUB161(auVar11 >> 0x6f,0) & 1) << 0xd |
                    (ushort)(SUB161(auVar11 >> 0x77,0) & 1) << 0xe |
                    (ushort)(byte)(auVar11[0xf] >> 7) << 0xf;
            if (uVar1 != 0) break;
            uVar7 = uVar7 + 1;
          }
          uVar7 = 0;
          for (uVar6 = (uint)uVar1; (uVar6 & 1) == 0; uVar6 = uVar6 >> 1 | 0x80000000) {
            uVar7 = uVar7 + 1;
          }
          lVar10 = param_1[2] + lVar10;
          uVar3 = uVar3 - 1;
          *(byte *)(lVar10 + (ulonglong)uVar7) = (byte)uVar9 & 0x7f;
          *(undefined8 *)(lVar10 + 0x10 + (ulonglong)uVar7 * 8) =
               *(undefined8 *)(lVar5 + 0x10 + lVar8 * 8);
        }
        lVar8 = lVar8 + 1;
      } while (lVar8 != 0x10);
      lVar5 = lVar5 + 0x90;
    } while (uVar3 != 0);
    uVar2 = *(undefined4 *)((longlong)param_2 + 0xc);
  }
  *(undefined4 *)((longlong)param_1 + 0xc) = uVar2;
  return;
}

