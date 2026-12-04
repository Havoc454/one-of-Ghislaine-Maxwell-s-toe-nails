/* 1433ac100 | Ghidra decompilation */

void FUN_1433ac100(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  undefined8 unaff_RBX;
  ulonglong uVar8;
  undefined8 unaff_RBP;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  undefined8 unaff_RDI;
  longlong lVar12;
  ulonglong uVar13;
  float fVar14;
  float fVar15;
  GameString16 GStack_58;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined5 uStack_38;
  undefined4 uStack_33;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined8 uStack_20;
  
  if (param_1 != 0x20) {
    return;
  }
  FUN_145b7d690();
  lVar9 = lRam000000014abcd238;
  InitializeGameStringFromBytes(&GStack_58,(char *)0x0,0);
  uStack_38 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_33 = 1;
  uStack_2f = 1;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  uStack_48 = 0xffffffff000001cf;
  iVar3 = *(int *)(lVar9 + 4) + 1;
  lVar4 = -0xc0;
  do {
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      lVar12 = lVar9 + 0x60;
      goto code_r0x0001433ac1b6;
    }
    lVar12 = lVar4 + 0xc0;
    piVar1 = (int *)(*(longlong *)(lVar9 + 8) + 0x150 + lVar4);
    lVar4 = lVar12;
  } while (*piVar1 != 0x1cf);
  lVar12 = *(longlong *)(lVar9 + 8) + lVar12;
code_r0x0001433ac1b6:
  ReleaseGameString(&GStack_58);
  if (*(int *)(lVar12 + 0x94) != -1) {
    FUN_145a55b60(uRam000000014abcd240,lVar12);
  }
  uStack_28 = (undefined4)unaff_RDI;
  uStack_24 = (undefined4)((ulonglong)unaff_RDI >> 0x20);
  uStack_33._3_1_ = (undefined1)unaff_RBP;
  uStack_2f = (undefined1)((ulonglong)unaff_RBP >> 8);
  uStack_2e = (undefined2)((ulonglong)unaff_RBP >> 0x10);
  uStack_2c = (undefined4)((ulonglong)unaff_RBP >> 0x20);
  uStack_38 = (undefined5)unaff_RBX;
  uStack_33._0_3_ = (undefined3)((ulonglong)unaff_RBX >> 0x28);
  if (uRam0000000149e406f8 != 0) {
    lVar9 = 0x149e406e8;
    uVar8 = 0;
    do {
      lVar4 = *(longlong *)(*(longlong *)(lVar9 + 8) + 0x10 + uVar8 * 0x18);
      FUN_1409fc250(lVar4,lVar4 + (ulonglong)
                                  *(uint *)(*(longlong *)(lVar9 + 8) + 0xc + uVar8 * 0x18) * 4);
      uVar11 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar11;
      if ((int)(uint)*(ushort *)(lVar9 + 0x10) <= (int)uVar11) {
        lVar9 = 0;
        uVar8 = 0;
      }
    } while (((int)uVar8 != 0) || (lVar9 != 0));
    uVar8 = (ulonglong)uRam0000000149e406f8;
    if (uVar8 != 0) {
      puVar5 = puRam0000000149e406f0;
      uVar10 = uVar8;
      do {
        uVar13 = uVar10 >> 1;
        puRam0000000149e40700 = puVar5 + uVar13 * 6 + 6;
        uVar10 = ~uVar13 + uVar10;
        if (uRam0000000149e40730 <= puRam0000000149e40700[-6]) {
          puRam0000000149e40700 = puVar5;
          uVar10 = uVar13;
        }
        puVar5 = puRam0000000149e40700;
      } while (0 < (longlong)uVar10);
      if ((puRam0000000149e40700 != puRam0000000149e406f0 + uVar8 * 6) &&
         (*puRam0000000149e40700 == uRam0000000149e40730)) {
        puRam0000000149e40700 = puRam0000000149e40700 + 2;
        goto code_r0x000141df6011;
      }
    }
  }
  puRam0000000149e40700 = (uint *)0x0;
code_r0x000141df6011:
  if (uRam0000000149e40718 != 0) {
    lVar9 = 0x149e40708;
    fVar14 = 0.0;
    uVar8 = 0;
    do {
      puVar5 = (uint *)(*(longlong *)(lVar9 + 8) + 8 + uVar8 * 0x20);
      lVar4 = FUN_141df6210(puVar5[5]);
      if ((lVar4 != 0) && (fVar14 < (float)puVar5[4])) {
        puVar5[1] = 0;
        uVar11 = *(uint *)(lVar4 + 4);
        if (*puVar5 < uVar11) {
          FUN_1454b5fa0(puVar5);
          uVar11 = *(uint *)(lVar4 + 4);
        }
        if (uVar11 != 0) {
          lVar4 = *(longlong *)(lVar4 + 8);
          lVar12 = 0;
          do {
            uVar2 = puVar5[1];
            fVar15 = *(float *)(lVar4 + lVar12) / (float)puVar5[4];
            if (uVar2 == *puVar5) {
              uVar7 = 1;
              if (1 < uVar2) {
                uVar7 = uVar2 >> 1;
              }
              FUN_1454b5fa0(puVar5,uVar7 + uVar2);
              uVar2 = puVar5[1];
            }
            lVar12 = lVar12 + 4;
            puVar5[1] = uVar2 + 1;
            *(float *)(*(longlong *)(puVar5 + 2) + (ulonglong)uVar2 * 4) = fVar15;
          } while ((ulonglong)uVar11 * 4 != lVar12);
        }
      }
      FUN_1409fc250(*(longlong *)(puVar5 + 2),*(longlong *)(puVar5 + 2) + (ulonglong)puVar5[1] * 4);
      uVar11 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar11;
      if ((int)(uint)*(ushort *)(lVar9 + 0x10) <= (int)uVar11) {
        uVar8 = 0;
        lVar9 = 0;
      }
    } while (lVar9 != 0 || (int)uVar8 != 0);
    uVar8 = (ulonglong)uRam0000000149e40718;
    if (uVar8 != 0) {
      uVar10 = uVar8;
      puVar5 = puRam0000000149e40710;
      do {
        uVar13 = uVar10 >> 1;
        puVar6 = puVar5 + uVar13 * 8 + 8;
        uVar10 = ~uVar13 + uVar10;
        if (uRam0000000149e40734 <= puVar6[-8]) {
          puVar6 = puVar5;
          uVar10 = uVar13;
        }
        puVar5 = puVar6;
      } while (0 < (longlong)uVar10);
      puVar5 = puRam0000000149e40710;
      if (puVar6 == puRam0000000149e40710 + (ulonglong)uRam0000000149e40718 * 8) {
        puRam0000000149e40720 = (uint *)0x0;
      }
      else {
        puRam0000000149e40720 = (uint *)0x0;
        if (*puVar6 == uRam0000000149e40734) {
          puRam0000000149e40720 = puVar6 + 2;
        }
      }
      do {
        uVar10 = uVar8 >> 1;
        puVar6 = puVar5 + uVar10 * 8 + 8;
        uVar8 = ~uVar10 + uVar8;
        if (uRam0000000149e40738 <= puVar6[-8]) {
          puVar6 = puVar5;
          uVar8 = uVar10;
        }
        puVar5 = puVar6;
      } while (0 < (longlong)uVar8);
      if (puVar6 == puRam0000000149e40710 + (ulonglong)uRam0000000149e40718 * 8) {
        puRam0000000149e40728 = (uint *)0x0;
        return;
      }
      if (*puVar6 == uRam0000000149e40738) {
        puRam0000000149e40728 = puVar6 + 2;
        return;
      }
      puRam0000000149e40728 = (uint *)0x0;
      return;
    }
  }
  puRam0000000149e40720 = (uint *)0x0;
  puRam0000000149e40728 = (uint *)0x0;
  return;
}

