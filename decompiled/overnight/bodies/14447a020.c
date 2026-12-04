/* 14447a020 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14447a020(undefined8 param_1,int param_2)

{
  uint *puVar1;
  int *piVar2;
  undefined8 *puVar3;
  longlong lVar4;
  char cVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  ulonglong uVar13;
  int *piVar14;
  bool bVar15;
  longlong lStack_38;
  undefined8 uStack_30;
  uint uStack_2c;
  char cStack_28;
  
  lVar4 = _DAT_14a922f10;
  puVar1 = (uint *)(_DAT_14a922f10 + 0x60);
  FUN_141f7af30(puVar1,&lStack_38);
  uVar7 = (ulonglong)uStack_2c;
  if (cStack_28 == '\x01') {
    *(undefined1 *)(lStack_38 + 0x10 + uVar7 * 0x28) = 0;
    *(undefined8 *)(lStack_38 + 8 + uVar7 * 0x28) = 0;
    puVar3 = (undefined8 *)(lStack_38 + 0x18 + uVar7 * 0x28);
    *puVar3 = 0;
    puVar3[1] = 0;
  }
  if (*(char *)(lStack_38 + 0x10 + uVar7 * 0x28) == '\0') {
    lVar6 = lStack_38 + 8 + uVar7 * 0x28;
    cVar5 = FUN_1413a4ce0(lVar6);
    if ((cVar5 == '\0') && (cVar5 = FUN_1413a4ce0(lVar6), cVar5 == '\0')) {
      FUN_1413a52c0(lVar6,7);
    }
  }
  if ((*puVar1 != 0) && (param_2 != -1)) {
    uVar9 = *puVar1 - 1;
    uVar7 = ((ulonglong)(longlong)param_2 >> 0x21 ^ (longlong)param_2) * -0xae502812aa7333;
    lVar8 = (uVar7 >> 0x21 ^ uVar7) * -0x3b314601e57a13ad;
    lVar6 = *(longlong *)(lVar4 + 0x68);
    uVar7 = (ulonglong)(((uint)((ulonglong)lVar8 >> 0x21) ^ (uint)lVar8) & uVar9);
    iVar10 = *(int *)(lVar6 + uVar7 * 0x28);
    bVar15 = iVar10 != -1;
    if (iVar10 != param_2 && bVar15) {
      do {
        uVar7 = (ulonglong)((int)(uVar7 * 0x28 + 0x28 >> 3) * -0x33333333 & uVar9);
        piVar11 = (int *)(lVar6 + uVar7 * 0x28);
        bVar15 = *piVar11 != -1;
      } while (bVar15 && *piVar11 != param_2);
    }
    else {
      piVar11 = (int *)(lVar6 + uVar7 * 0x28);
    }
    if (bVar15) {
      lVar6 = *(longlong *)(lVar4 + 0x68);
      uVar9 = *puVar1;
      uVar7 = (ulonglong)
              (uVar9 - 1 & (int)((ulonglong)((longlong)piVar11 + (0x28 - lVar6)) >> 3) * -0x33333333
              );
      iVar10 = *(int *)(lVar6 + uVar7 * 0x28);
      if (iVar10 != -1) {
        piVar14 = (int *)(lVar6 + uVar7 * 0x28);
        do {
          uVar13 = (ulonglong)uVar9;
          uVar7 = ((ulonglong)(longlong)iVar10 >> 0x21 ^ (longlong)iVar10) * -0xae502812aa7333;
          lVar8 = (uVar7 >> 0x21 ^ uVar7) * -0x3b314601e57a13ad;
          uVar12 = uVar9 - 1;
          piVar2 = (int *)(lVar6 + (ulonglong)
                                   (((uint)((ulonglong)lVar8 >> 0x21) ^ (uint)lVar8) & uVar12) *
                                   0x28);
          uVar7 = uVar13;
          if (piVar2 <= piVar11) {
            uVar7 = 0;
          }
          if (piVar2 <= piVar14) {
            uVar13 = 0;
          }
          if ((uint)((int)((longlong)piVar11 + (uVar7 * 0x28 - (longlong)piVar2) >> 3) * -0x33333333
                    ) < (uint)((int)((longlong)piVar14 + (uVar13 * 0x28 - (longlong)piVar2) >> 3) *
                              -0x33333333)) {
            *piVar11 = iVar10;
            FUN_140d957a0(piVar11 + 2);
            FUN_14192d780(piVar11 + 2,piVar14 + 2);
            uVar9 = *puVar1;
            lVar6 = *(longlong *)(lVar4 + 0x68);
            uVar12 = uVar9 - 1;
            piVar11 = piVar14;
          }
          piVar14 = (int *)(lVar6 + (ulonglong)
                                    (uVar12 & (int)((ulonglong)((longlong)piVar14 + (0x28 - lVar6))
                                                   >> 3) * -0x33333333) * 0x28);
          iVar10 = *piVar14;
        } while (iVar10 != -1);
      }
      *piVar11 = -1;
      FUN_140d95680(piVar11 + 2);
      *(int *)(lVar4 + 100) = *(int *)(lVar4 + 100) + -1;
      return;
    }
  }
  return;
}

