/* 140a79080 | Ghidra decompilation */

void thunk_FUN_140a790a0(void)

{
  float fVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  uint uVar5;
  longlong *plVar6;
  int iVar7;
  char cVar8;
  undefined1 uVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  char *bytes;
  uint uVar14;
  int iVar13;
  undefined4 *puVar15;
  undefined4 uVar16;
  undefined1 in_ZMM6 [64];
  undefined1 auVar17 [64];
  undefined1 in_ZMM7 [64];
  undefined1 auVar18 [64];
  undefined8 uVar19;
  undefined8 uVar20;
  undefined1 in_ZMM9 [64];
  undefined1 auVar21 [64];
  int iStack_11c;
  undefined2 uStack_116;
  uint uStack_114;
  ulonglong uStack_110;
  longlong lStack_108;
  uint uStack_fc;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  GameString16 GStack_c8;
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined1 auStack_88 [16];
  undefined1 auStack_78 [16];
  undefined1 auStack_58 [16];
  
  cVar8 = FUN_145220e10();
  if (cVar8 == '\0') {
    return;
  }
  auStack_58 = in_ZMM9._0_16_;
  auStack_78 = in_ZMM7._0_16_;
  auStack_88 = in_ZMM6._0_16_;
  if (uRam000000014a3b87e4 != 0) {
    uStack_fc = uRam000000014a3b87e4;
    do {
      LOCK();
      UNLOCK();
      uStack_114 = uRam000000014a49c304;
      uVar14 = iRam000000014a21b76c + uRam000000014a49c304;
      if (uStack_fc <= iRam000000014a21b76c + uRam000000014a49c304) {
        uVar14 = uStack_fc;
      }
      iVar13 = uVar14 - uRam000000014a49c304;
      uVar5 = uRam000000014a49c304 + iRam000000014a21b76c;
      if (uRam000000014a49c304 <= uVar14 && iVar13 != 0) {
        puVar15 = (undefined4 *)((ulonglong)uRam000000014a49c304 * 0x70 + 0x14a3b8854);
        uRam000000014a49c304 = uRam000000014a49c304 + iRam000000014a21b76c;
        do {
          fVar1 = (float)puVar15[-5];
          auVar17 = ZEXT1664(CONCAT412(fVar1,CONCAT48(fVar1,CONCAT44(fVar1,fVar1))));
          auVar2 = *(undefined1 (*) [16])(puVar15 + -0x11);
          auVar21 = ZEXT1664(auVar2);
          auVar3 = *(undefined1 (*) [16])(puVar15 + -0x15);
          auVar18 = ZEXT1664(auVar3);
          uVar19 = *(undefined8 *)(puVar15 + -9);
          uVar20 = *(undefined8 *)(puVar15 + -7);
          uVar4 = puVar15[-0x18];
          iVar10 = puVar15[-4];
          lStack_108 = 0;
          iStack_11c = -1;
          uStack_110 = 0;
          auStack_b8._0_4_ = fVar1 * (float)puVar15[-0xd];
          auStack_b8._4_4_ = fVar1 * (float)puVar15[-0xc];
          auStack_b8._8_4_ = fVar1 * (float)puVar15[-0xb];
          auStack_b8._12_4_ = fVar1 * (float)puVar15[-10];
          GStack_c8.inlineStorage.bytes._0_4_ = auVar2._0_4_ * fVar1;
          GStack_c8.inlineStorage.bytes._4_4_ = auVar2._4_4_ * fVar1;
          GStack_c8.inlineStorage.bytes._8_4_ = auVar2._8_4_ * fVar1;
          GStack_c8.inlineStorage._12_4_ = auVar2._12_4_ * fVar1;
          auStack_a8._0_4_ = fVar1 * auVar3._0_4_;
          auStack_a8._4_4_ = fVar1 * auVar3._4_4_;
          auStack_a8._8_4_ = fVar1 * auVar3._8_4_;
          auStack_a8._12_4_ = fVar1 * auVar3._12_4_;
          uStack_98 = uVar19;
          uStack_90 = uVar20;
          cVar8 = FUN_143366700(uVar4,&GStack_c8,CONCAT44(fVar1,fVar1),&lStack_108,&iStack_11c,
                                &uStack_110);
          iVar7 = iStack_11c;
          uVar16 = auVar17._0_4_;
          if (cVar8 != '\0') {
            uVar14 = puVar15[-0x19];
            uVar11 = (ulonglong)uVar14 & 0x1ffff;
            if ((uVar11 == 0x1ffff) ||
               (plVar6 = *(longlong **)((ulonglong)(uVar14 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
               plVar6 == (longlong *)0x0)) {
              lVar12 = lStack_108;
            }
            else {
              uVar5 = *(uint *)(plVar6[5] + uVar11 * 4);
              lVar12 = (ulonglong)(uint)((int)plVar6[1] * (int)uVar11) + *plVar6;
              if (uVar14 >> 0x16 != (uVar5 >> 0x11 & 0x3ff) ||
                  (uVar5 & *(uint *)(plVar6 + 6)) != *(uint *)(plVar6 + 6)) {
                lVar12 = 0;
              }
              if (lVar12 == 0) {
                lVar12 = lStack_108;
              }
              else if (iVar10 != iStack_11c) goto code_r0x000141925494;
            }
            auVar2 = auVar21._0_16_;
            auVar3 = auVar18._0_16_;
            if ((*(byte *)(puVar15 + -3) & 0xfb) == 0x18) {
              uVar9 = 1;
              if ((uStack_110 >> 0x37 & 1) == 0) {
                uVar11 = uStack_110 & *(ulonglong *)(lRam000000014a9b33c0 + 0x10);
                if (*(uint *)(lRam000000014a9b33c0 + 0x18) <= uVar11) {
                  uVar11 = 0;
                }
                bytes = *(char **)(*(longlong *)(lRam000000014a9b33c0 + 0x20) + 0x18 +
                                  *(uint *)(lRam000000014a9b33c0 + 0x1c) * uVar11);
                if (bytes == (char *)0x0) {
                  bytes = (char *)0x0;
                  iVar10 = 0;
                }
                else {
                  iVar10 = Import_strlen_145f407f0(bytes);
                }
                InitializeGameStringFromBytes(&GStack_c8,bytes,iVar10);
                uVar9 = FUN_1428d7bf0(&GStack_c8,&UNK_14677d6e0);
                ReleaseGameString(&GStack_c8);
                uVar16 = auVar17._0_4_;
                auVar2 = auVar21._0_16_;
                auVar3 = auVar18._0_16_;
              }
            }
            else {
              uVar9 = 0;
            }
            auStack_e8 = auVar3;
            auStack_d8 = auVar2;
            uStack_116 = 0xffff;
            uStack_f8 = uVar19;
            uStack_f0 = uVar20;
            FUN_143381a60(uVar4,lVar12,iVar7,&uStack_f8,auStack_e8,auStack_d8,uVar16,
                          *(undefined2 *)(puVar15 + -1),&uStack_116,*puVar15,lVar12 == 0,uVar9,
                          0xffffffff,0xffffffff,0,puVar15[-2]);
          }
code_r0x000141925494:
          puVar15 = puVar15 + 0x1c;
          iVar13 = iVar13 + -1;
          uVar5 = uRam000000014a49c304;
        } while (iVar13 != 0);
      }
      uRam000000014a49c304 = uVar5;
    } while (uStack_114 < uStack_fc);
  }
  return;
}

