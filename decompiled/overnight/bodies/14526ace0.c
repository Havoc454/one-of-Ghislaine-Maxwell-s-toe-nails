/* 14526ace0 | Ghidra decompilation */

void FUN_14526ace0(longlong *param_1,longlong param_2)

{
  undefined2 *puVar1;
  ushort uVar2;
  longlong *plVar3;
  uint *puVar4;
  uint *puVar5;
  code *pcVar6;
  longlong lVar7;
  char cVar8;
  undefined2 uVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  longlong alStack_b0 [4];
  undefined *puStack_90;
  undefined2 uStack_68;
  code *pcStack_60;
  code *pcStack_58;
  code *pcStack_50;
  longlong *plStack_48;
  undefined *puStack_40;
  
  lVar7 = *param_1;
  uVar11 = *(uint *)(param_2 + 0x20);
  if (-1 < (int)uVar11) {
    lVar14 = (ulonglong)(uVar11 + 1) * 0x310;
    lVar15 = *(longlong *)(lVar7 + 0x198) + lVar14;
    lVar14 = lVar14 + *(longlong *)(lVar7 + 0x1a8);
    lVar12 = AddressAt_10_144e3bfa0(lVar7 + 0x158);
    plVar3 = *(longlong **)(*(longlong *)(lVar12 + 8) + (ulonglong)uVar11 * 8);
    cVar8 = (**(code **)(*plVar3 + 0x30))(plVar3);
    if (cVar8 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x00014043551f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*plVar3 + 0x90))(plVar3,lVar15,lVar14);
      return;
    }
    if (alStack_b0 != (longlong *)0x0) {
      alStack_b0[0] = lVar7;
    }
    pcStack_60 = (code *)&UNK_1441f87a0;
    pcStack_58 = FUN_1401167b0;
    puStack_40 = &UNK_1441f87a0;
    pcStack_50 = NoOp_144e89130;
    plStack_48 = alStack_b0;
    (**(code **)(*plVar3 + 0x10))(plVar3,lVar15,lVar14);
    if (pcStack_50 != (code *)0x0) {
      (*pcStack_50)(alStack_b0);
    }
    return;
  }
  puVar4 = *(uint **)(lVar7 + 0x198);
  puVar5 = *(uint **)(lVar7 + 0x1a8);
  uVar2 = *(ushort *)(lVar7 + 0x18);
  if (uVar2 != 0) {
    lVar7 = *(longlong *)(lVar7 + 0x10);
    lVar12 = 0;
    do {
      pcVar6 = *(code **)(lVar7 + lVar12);
      if (pcVar6 != (code *)0x0) {
        puStack_90 = &UNK_1441f6fde;
        iVar10 = (**(code **)(*(longlong *)pcVar6 + 0x18))(pcVar6);
        if (0 < iVar10) {
          puStack_90 = &UNK_1441f6fec;
          cVar8 = (**(code **)(*(longlong *)pcVar6 + 0x20))(pcVar6);
          if (cVar8 == '\0') {
            puStack_90 = &UNK_1441f710e;
            iVar10 = (**(code **)(*(longlong *)pcVar6 + 0x10))(pcVar6);
            if (iVar10 == 2) {
              puStack_90 = &UNK_1441f711d;
              (**(code **)(*(longlong *)pcVar6 + 0x28))(pcVar6);
            }
            puStack_90 = &UNK_1441f7127;
            (**(code **)(*(longlong *)pcVar6 + 0x40))(pcVar6);
            goto code_r0x0001441f7127;
          }
        }
        puStack_90 = &UNK_1441f6ffe;
        cVar8 = (**(code **)(*(longlong *)pcVar6 + 0x20))(pcVar6);
        pcStack_60 = pcVar6;
        if (cVar8 == '\0') {
          puStack_90 = &UNK_1441f7061;
          uStack_68 = FUN_1450caf90(pcVar6,&pcStack_60);
          pcStack_50 = pcStack_60;
          if (pcStack_60 != (code *)0x0) {
            puStack_90 = &UNK_1441f707f;
            uVar9 = FUN_1450caf90(pcStack_60,&pcStack_50);
            pcStack_58 = (code *)CONCAT62(pcStack_58._2_6_,uVar9);
          }
          plStack_48 = (longlong *)CONCAT71(plStack_48._1_7_,1);
          uVar11 = puVar4[1];
          if (uVar11 == *puVar4) {
            uVar13 = uVar11 >> 1;
            if (uVar11 < 2) {
              uVar13 = 1;
            }
            puStack_90 = &UNK_1441f7170;
            FUN_1441f7250(puVar4,uVar13 + uVar11);
            uVar11 = puVar4[1];
          }
          lVar14 = *(longlong *)(puVar4 + 2);
          puVar4[1] = uVar11 + 1;
        }
        else {
          puStack_90 = &UNK_1441f7012;
          uStack_68 = FUN_1450caf90(pcVar6,&pcStack_60);
          pcStack_50 = pcStack_60;
          if (pcStack_60 != (code *)0x0) {
            puStack_90 = &UNK_1441f7030;
            uVar9 = FUN_1450caf90(pcStack_60,&pcStack_50);
            pcStack_58 = (code *)CONCAT62(pcStack_58._2_6_,uVar9);
          }
          plStack_48 = (longlong *)CONCAT71(plStack_48._1_7_,1);
          uVar11 = puVar5[1];
          if (uVar11 == *puVar5) {
            uVar13 = uVar11 >> 1;
            if (uVar11 < 2) {
              uVar13 = 1;
            }
            puStack_90 = &UNK_1441f714f;
            FUN_1441f7250(puVar5,uVar13 + uVar11);
            uVar11 = puVar5[1];
          }
          lVar14 = *(longlong *)(puVar5 + 2);
          puVar5[1] = uVar11 + 1;
        }
        if (lVar14 != 0) {
          puVar1 = (undefined2 *)(lVar14 + (ulonglong)uVar11 * 0x18);
          *(code **)(puVar1 + 4) = pcStack_50;
          if (pcStack_50 != (code *)0x0) {
            puStack_90 = &UNK_1441f70c4;
            uVar9 = FUN_1450caf90(pcStack_50,puVar1 + 4);
            *puVar1 = uVar9;
          }
          *(undefined1 *)(puVar1 + 8) = plStack_48._0_1_;
        }
        if (pcStack_50 != (code *)0x0) {
          puStack_90 = &UNK_1441f70e5;
          FUN_1452e2b10(pcStack_50,(ulonglong)pcStack_58 & 0xffff);
        }
        pcStack_50 = (code *)0x0;
        if (pcStack_60 != (code *)0x0) {
          puStack_90 = &UNK_1441f7102;
          FUN_1452e2b10(pcStack_60,uStack_68);
        }
      }
code_r0x0001441f7127:
      lVar12 = lVar12 + 8;
    } while ((ulonglong)uVar2 * 8 != lVar12);
  }
  return;
}

