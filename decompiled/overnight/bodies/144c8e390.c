/* 144c8e390 | Ghidra decompilation */

void thunk_FUN_144c8e3a0(longlong *param_1)

{
  int *piVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  code *pcVar4;
  char cVar5;
  short sVar6;
  undefined8 uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  int *piVar13;
  int iVar14;
  undefined1 auVar15 [16];
  undefined1 auVar16 [64];
  undefined *apuStack_190 [5];
  longlong lStack_168;
  undefined *puStack_160;
  undefined1 auStack_158 [8];
  undefined4 auStack_150 [2];
  undefined4 **ppuStack_148;
  undefined *puStack_140;
  code *apcStack_138 [7];
  code *pcStack_100;
  undefined1 *puStack_f8;
  undefined *puStack_f0;
  code *pcStack_e8;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined4 *puStack_b0;
  code *pcStack_a8;
  code *pcStack_a0;
  code *pcStack_98;
  longlong lStack_90;
  undefined4 uStack_88;
  int iStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  longlong lStack_78;
  undefined1 uStack_70;
  longlong lStack_68;
  undefined1 auStack_59 [25];
  
  lStack_68 = *param_1;
  *(undefined1 *)(lStack_68 + 0x98) = 1;
  puStack_160 = &UNK_144c8e3de;
  lStack_90 = FUN_144e258f0(param_1[1]);
  if (lStack_90 != 0) {
    uVar9 = (ulonglong)*(uint *)(*(longlong *)(lStack_68 + 8) + 0x3c);
    if (uVar9 != 0) {
      piVar13 = *(int **)(*(longlong *)(lStack_68 + 8) + 0x40);
      piVar1 = piVar13 + uVar9 * 2;
      do {
        if ((ulonglong)uRam000000014aaf3f84 != 0) {
          lVar10 = 0;
          do {
            if (*(int *)(lVar10 + 0x14aaf3f88) == *piVar13) goto code_r0x000144c8e547;
            lVar10 = lVar10 + 4;
          } while ((ulonglong)uRam000000014aaf3f84 * 4 != lVar10);
        }
        plVar8 = (longlong *)param_1[1];
        iVar12 = *piVar13;
        puStack_160 = &UNK_144c8e454;
        cVar5 = (**(code **)(*plVar8 + 0x288))(plVar8);
        iVar14 = -1;
        if (cVar5 != '\0') {
          puStack_160 = &UNK_144c8e473;
          uVar7 = (**(code **)(*plVar8 + 0xa8))(plVar8);
          puStack_160 = &UNK_144c8e482;
          FUN_14006e840(uVar7,&uStack_88,iVar12);
          if ((char)uStack_88 != '\0') {
            iVar14 = iStack_84;
          }
        }
        puStack_160 = &UNK_144c8e4a0;
        sVar6 = FUN_144e25cf0(lStack_90);
        if (sVar6 != -1) {
          puStack_160 = &UNK_144c8e4c1;
          lVar10 = FUN_1450bb780(*(undefined4 *)(param_1[1] + 0x9c));
          if (lVar10 != 0) {
            iStack_84 = piVar13[1];
            uStack_88 = *(undefined4 *)((longlong)param_1 + 0x14);
            puStack_b0 = &uStack_88;
            uStack_80 = (undefined4)param_1[2];
            pcStack_a8 = FUN_144c8e820;
            pcStack_a0 = FUN_1408d04c0;
            uStack_7c = CONCAT31(uStack_7c._1_3_,
                                 *(undefined1 *)(*(longlong *)(lStack_68 + 8) + 0x49));
            pcStack_98 = NoOp_140004380;
            ppuStack_148 = &puStack_b0;
            auStack_150[0] = 1;
            auStack_158[0] = 0;
            apuStack_190[2] = &UNK_144c8e543;
            FUN_143be2d60(lVar10,iVar14,0,0);
          }
        }
code_r0x000144c8e547:
        piVar13 = piVar13 + 2;
      } while (piVar13 != piVar1);
    }
  }
  if (*(char *)(*(longlong *)(lStack_68 + 8) + 0x48) == '\x01') {
    lVar10 = param_1[1];
    uVar2 = *(undefined1 *)(*(longlong *)(lStack_68 + 8) + 0x49);
    cVar5 = *(char *)(lVar10 + 0x30);
    puStack_160 = &UNK_144c8e57e;
    plVar8 = (longlong *)FUN_144e258f0(lVar10);
    if (cVar5 == '\x02') {
      if (plVar8 != (longlong *)0x0) {
        uStack_88 = SUB84(plVar8,0);
        iStack_84 = (int)((ulonglong)plVar8 >> 0x20);
        uStack_80 = (undefined4)lVar10;
        uStack_7c = (undefined4)((ulonglong)lVar10 >> 0x20);
        lStack_78 = param_1[2];
        apcStack_138[1] = FUN_144c8e8c0;
        apcStack_138[2] = FUN_1403a85f0;
        apcStack_138[3] = NoOp_140004380;
        puStack_160 = &UNK_144c8e5e3;
        apcStack_138[0] = (code *)&uStack_88;
        uStack_70 = uVar2;
        FUN_142b89010(lVar10);
        uStack_88 = CONCAT31(uStack_88._1_3_,uVar2);
        auVar15._8_8_ = 0;
        auVar15._0_8_ = param_1[2];
        apcStack_138[5] = FUN_144c8ea00;
        apcStack_138[6] = FUN_140ac0700;
        pcStack_100 = NoOp_140004380;
        puStack_f8 = auStack_59;
        puStack_f0 = &UNK_144c8ea50;
        pcStack_e8 = NoOp_140004380;
        uStack_e0 = NoOp_140004380;
        auVar15 = vshufps_avx(auVar15,auVar15,0xe1);
        uVar7 = vmovlps_avx(auVar15);
        iStack_84 = (int)uVar7;
        uStack_80 = (undefined4)((ulonglong)uVar7 >> 0x20);
        puStack_160 = &UNK_144c8e65a;
        apcStack_138[4] = (code *)&uStack_88;
        FUN_1417844a0(plVar8);
      }
    }
    else if (plVar8 != (longlong *)0x0) {
      sVar6 = *(short *)(plVar8[0x35] + 0x34);
      lVar11 = (longlong)sVar6;
      puStack_140 = &UNK_144c8e686;
      lVar10 = FUN_145647140();
      lVar10 = -lVar10;
      *(undefined8 *)((longlong)apcStack_138 + lVar10) = 0;
      *(undefined8 *)((longlong)apcStack_138 + lVar10 + 8) = 0;
      *(undefined8 *)((longlong)apcStack_138 + lVar10 + 0x10) = 0;
      *(undefined8 *)((longlong)apcStack_138 + lVar10 + 0x18) = 0;
      *(undefined8 *)((longlong)apcStack_138 + lVar10 + 0x20) = 0xffffffff00000000;
      *(undefined8 *)((longlong)apcStack_138 + lVar10 + 0x28) = 0xffffffff00000000;
      *(undefined8 *)((longlong)apcStack_138 + lVar10 + 0x30) = 0;
      *(undefined2 *)((longlong)apcStack_138 + lVar10 + 0x38) = 0x100;
      *(undefined4 *)(auStack_d8 + lVar10 + -0x20) = 0;
      *(undefined8 *)(auStack_d8 + lVar10 + -0x10) = 0;
      *(undefined2 *)(auStack_d8 + lVar10 + -6) = 0x100;
      *(short *)(auStack_d8 + lVar10 + -4) = sVar6;
      *(undefined **)(auStack_158 + lVar10 + -8) = &UNK_144c8e6e3;
      Import_memset_145f40580(auStack_d8 + lVar10,0,lVar11 * 4);
      *(undefined **)(auStack_158 + lVar10 + -8) = &UNK_144c8e6fa;
      Import_memset_145f40580(auStack_d8 + lVar11 * 4 + lVar10,0,lVar11);
      *(undefined2 *)(auStack_d8 + lVar10 + -8) = 0xffff;
      pcVar4 = *(code **)(*plVar8 + 0x168);
      *(undefined **)(auStack_158 + lVar10 + -8) = &UNK_144c8e718;
      (*pcVar4)(plVar8,(longlong)apcStack_138 + lVar10);
      uVar3 = *(undefined4 *)((longlong)param_1 + 0x14);
      *(undefined **)(auStack_158 + lVar10 + -8) = &UNK_144c8e72f;
      InitObject_VTable_14670d520_1400050a0(&uStack_88,uVar3,0);
      iVar12 = *(int *)(plVar8[0x35] + 0x34);
      if (0 < (short)((short)iVar12 + -1)) {
        auVar16 = ZEXT864(0);
        do {
          lVar11 = plVar8[0x2e];
          *(undefined **)(auStack_158 + lVar10 + -8) = &UNK_144c8e774;
          cVar5 = FUN_144e3f970(lVar11,iVar12 + -1);
          if (cVar5 == '\0') {
            auStack_d8 = auVar16._0_16_;
            auStack_c8 = auStack_d8;
            *(undefined4 *)((longlong)auStack_150 + lVar10 + 8) = 0;
            *(undefined4 *)(auStack_158 + lVar10) = 0;
            *(undefined4 *)(auStack_158 + lVar10 + -8) = 0;
            *(undefined1 **)((longlong)apuStack_190 + lVar10 + 0x28) = auStack_c8;
            *(undefined1 **)((longlong)auStack_150 + lVar10) = auStack_d8;
            *(undefined **)((longlong)apuStack_190 + lVar10) = &UNK_144c8e7b8;
            lVar11 = FUN_140f458b0(plVar8,iVar12 + -1,0xffffffff00000000,0);
            if ((lVar11 != 0) && (*(char *)(*(longlong *)(lStack_68 + 8) + 0x49) == '\x01')) {
              uVar7 = *(undefined8 *)(lVar11 + 0x48);
              uVar2 = *(undefined1 *)(lVar11 + 0x154);
              *(undefined **)(auStack_158 + lVar10 + -8) = &UNK_144c8e7ea;
              FUN_144c8ea60(uVar7,uVar2,&uStack_88);
            }
          }
          iVar12 = iVar12 + -1;
        } while (1 < (short)iVar12);
      }
    }
  }
  return;
}

