/* 144c326f0 | Ghidra decompilation */

void FUN_144c326f0(int *param_1)

{
  int iVar1;
  ulonglong uVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  int iStack_64;
  int *piStack_60;
  undefined8 uStack_58;
  int **ppiStack_50;
  code *pcStack_48;
  code *pcStack_40;
  code *pcStack_38;
  
  iVar1 = *param_1;
  uVar2 = lRam000000014ab83ef0 + 0x1f;
  iStack_64 = iVar1;
  if ((int)(uVar2 >> 5) != 0) {
    uVar7 = 0;
    lVar3 = lRam000000014ab83ed8;
    do {
      uVar8 = 0;
      for (uVar9 = *(uint *)(lVar3 + uVar7 * 4); (uVar9 & 1) == 0; uVar9 = uVar9 >> 1 | 0x80000000)
      {
        uVar8 = uVar8 + 1;
      }
      if (uVar8 < 0x20) {
        uVar9 = 0xffffffff;
        lVar6 = lRam000000014ab83ed0;
        do {
          lVar5 = (ulonglong)(uVar8 | (int)uVar7 << 5) * 0x250;
          if (*(int *)(lVar6 + 0x110 + lVar5) == iVar1) {
            lVar5 = lVar5 + lVar6;
            uVar4 = *(uint *)(lVar5 + 0x124);
            if ((uVar4 & 4) != 0) {
              *(uint *)(lVar5 + 0x124) = uVar4 & 0xfffffffb;
              if ((uVar4 & 1) != 0) {
                *(uint *)(lVar5 + 0x124) = uVar4 & 0xfffffffb | 0x300000;
                FUN_1410ce880();
                lVar3 = lRam000000014ab83ed8;
                lVar6 = lRam000000014ab83ed0;
              }
            }
          }
          uVar9 = uVar9 & ~(1 << (uVar8 & 0x1f));
          uVar8 = 0;
          for (uVar4 = *(uint *)(lVar3 + uVar7 * 4) & uVar9; (uVar4 & 1) == 0;
              uVar4 = uVar4 >> 1 | 0x80000000) {
            uVar8 = uVar8 + 1;
          }
        } while (uVar8 < 0x20);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != (uVar2 >> 5 & 0xffffffff));
  }
  piStack_60 = &iStack_64;
  ppiStack_50 = &piStack_60;
  uStack_58 = 0x14ab83ed0;
  pcStack_48 = FUN_143a12490;
  pcStack_40 = FUN_1408d04c0;
  pcStack_38 = NoOp_140004380;
  FUN_145afb060();
  return;
}

