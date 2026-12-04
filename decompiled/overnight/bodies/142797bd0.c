/* 142797bd0 | Ghidra decompilation */

void thunk_FUN_140c3c670(int *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar9;
  byte bVar8;
  longlong lVar10;
  undefined1 auVar11 [16];
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  if (*param_1 != 0) {
    FUN_140b47170(&uStack_20,param_1);
    AcquireRecursiveGameLock(0x147895a98);
    if (iRam0000000147895a20 != 0) {
      bVar9 = (byte)uStack_20;
      bVar8 = bVar9 & 0x7f;
      uVar6 = uStack_20 >> 7;
      auVar11._0_8_ =
           CONCAT17(bVar9,CONCAT16(bVar9,CONCAT15(bVar9,CONCAT14(bVar9,CONCAT13(bVar9,CONCAT12(bVar9
                                                  ,CONCAT11(bVar9,bVar9))))))) & 0x7f7f7f7f7f7f7f7f;
      auVar11[8] = bVar8;
      auVar11[9] = bVar8;
      auVar11[10] = bVar8;
      auVar11[0xb] = bVar8;
      auVar11[0xc] = bVar8;
      auVar11[0xd] = bVar8;
      auVar11[0xe] = bVar8;
      auVar11[0xf] = bVar8;
      while( true ) {
        uVar6 = uVar6 & iRam0000000147895a20 - 1U;
        auVar1 = *(undefined1 (*) [16])(lRam0000000147895a28 + (ulonglong)uVar6 * 0x110);
        auVar2 = vpcmpeqb_avx(auVar1,auVar11);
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
        uVar7 = (uint)uVar3;
        if (uVar3 != 0) {
          lVar10 = (ulonglong)uVar6 * 0x110 + lRam0000000147895a28;
          do {
            uVar4 = 0;
            for (uVar5 = uVar7; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
              uVar4 = uVar4 + 1;
            }
            if ((*(uint *)(lVar10 + 0x10 + (ulonglong)(uVar4 << 4)) == uStack_20) &&
               (*(int *)(lVar10 + 0x14 + (ulonglong)(uVar4 << 4)) == iStack_1c)) {
              uVar6 = uVar6 << 4 | uVar4;
              if (uVar6 != 0xffffffff) {
                lVar10 = *(longlong *)
                          ((ulonglong)((uVar4 & 0xf) << 4) + 0x18 +
                          lRam0000000147895a28 + (ulonglong)(uVar6 >> 4) * 0x110);
                FUN_144d9dab0(0x147895a98);
                FUN_1400fd6e0(lVar10 + 0x50);
                FUN_140b47130(&uStack_24,param_1);
                bVar8 = *(byte *)((longlong)param_1 + 10);
                if ((bVar8 & 8) == 0) {
                  if ((bVar8 & 4) == 0) {
                    if ((bVar8 & 2) == 0) {
                      FUN_140cfb850();
                    }
                    else {
                      FUN_140cfb7d0(lVar10,uStack_24);
                    }
                  }
                  else {
                    FUN_140cfb8e0(lVar10,uStack_24);
                  }
                }
                else {
                  FUN_140cfb960(lVar10,uStack_24);
                }
                FUN_140522430(lVar10 + 0x50);
                return;
              }
              goto code_r0x000140c3c794;
            }
            uVar7 = uVar7 - 1 & uVar7;
          } while (uVar7 != 0);
        }
        auVar1 = vpsignb_avx(auVar1,auVar1);
        if ((((((((((((((((SUB161(auVar1 >> 7,0) & 1) != 0 || (SUB161(auVar1 >> 0xf,0) & 1) != 0) ||
                        (SUB161(auVar1 >> 0x17,0) & 1) != 0) || (SUB161(auVar1 >> 0x1f,0) & 1) != 0)
                      || (SUB161(auVar1 >> 0x27,0) & 1) != 0) || (SUB161(auVar1 >> 0x2f,0) & 1) != 0
                     ) || (SUB161(auVar1 >> 0x37,0) & 1) != 0) ||
                   (SUB161(auVar1 >> 0x3f,0) & 1) != 0) || (SUB161(auVar1 >> 0x47,0) & 1) != 0) ||
                 (SUB161(auVar1 >> 0x4f,0) & 1) != 0) || (SUB161(auVar1 >> 0x57,0) & 1) != 0) ||
               (SUB161(auVar1 >> 0x5f,0) & 1) != 0) || (SUB161(auVar1 >> 0x67,0) & 1) != 0) ||
             (SUB161(auVar1 >> 0x6f,0) & 1) != 0) || (SUB161(auVar1 >> 0x77,0) & 1) != 0) ||
            auVar1[0xf] < '\0') break;
        uVar6 = uVar6 + 1;
      }
    }
code_r0x000140c3c794:
    FUN_144d9dab0(0x147895a98);
  }
  return;
}

