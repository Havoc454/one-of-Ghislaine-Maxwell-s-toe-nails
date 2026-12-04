/* 143ccb3f0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143ccb3f0(longlong *param_1)

{
  longlong *plVar1;
  char cVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  uint *puVar6;
  ulonglong uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint *puVar10;
  longlong lVar11;
  bool bVar12;
  
  uVar3 = *(uint *)(param_1 + 1);
  if (uVar3 != 0x1ffff) {
    uVar8 = *(uint *)(_DAT_1492defc8[5] + (ulonglong)(uVar3 & 0x1ffff) * 4);
    if ((((uVar3 ^ uVar8) < 0x20000) &&
        ((uVar8 & *(uint *)(_DAT_1492defc8 + 6)) == *(uint *)(_DAT_1492defc8 + 6))) &&
       (*_DAT_1492defc8 != 0)) {
      lVar5 = *_DAT_1492defc8 + (ulonglong)((uVar3 & 0x1ffff) * (int)_DAT_1492defc8[1]);
      lVar11 = *param_1;
      lVar4 = FUN_144e591d0(*(undefined4 *)(lVar11 + 0x9c));
      if (lVar4 != 0) {
        plVar1 = *(longlong **)(lVar4 + 0x88);
        FUN_1406efd30(lVar4);
        if (plVar1 != (longlong *)0x0) {
          uVar7 = (ulonglong)*(uint *)((longlong)plVar1 + 0x44);
          if (uVar7 == 0) {
            return;
          }
          lVar4 = plVar1[9];
          uVar3 = (uint)((ulonglong)(lVar11 - *_DAT_14abb6918) /
                        (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) & 0x1ffff;
          uVar3 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uVar3 * 4) & 0xfffe0000 | uVar3;
          if (*(uint *)(lVar4 + -4 + uVar7 * 4) == uVar3) {
            lVar5 = uVar7 * 4;
          }
          else {
            lVar11 = uVar7 << 2;
            do {
              if (lVar11 == 4) {
                return;
              }
              lVar5 = lVar11 + -4;
              puVar6 = (uint *)(lVar4 + -8 + lVar11);
              lVar11 = lVar5;
            } while (*puVar6 != uVar3);
          }
          lVar4 = lVar4 + lVar5;
          if (plVar1[9] == lVar4) {
            return;
          }
          uVar3 = *(uint *)(lVar4 + -4);
          if (uVar3 != 0x1ffff) {
            uVar8 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar3 & 0x1ffff) * 4);
            if (((~uVar8 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
               (uVar8 = uVar8 & 0x7fe0000, uVar8 == (uVar3 & 0xfffe0000))) {
              lVar11 = *_DAT_14abb6918;
              lVar5 = _DAT_14abb6918[1];
              FUN_140189aa0(plVar1,lVar4,uVar8,0);
              if (lVar11 == 0) {
                return;
              }
              uVar7 = (ulonglong)((int)lVar5 * (uVar3 & 0x1ffff));
              lVar4 = FUN_144e591d0(*(undefined4 *)(lVar11 + 0x9c + uVar7));
              if (lVar4 != 0) {
                FUN_1406efd70(lVar4);
              }
              if (*(char *)((longlong)plVar1 + 0x3c) != '\x01') {
                return;
              }
              cVar2 = FUN_144e59120(*(undefined4 *)(lVar11 + 0x9c + uVar7));
              if (cVar2 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000140189a86. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                (**(code **)(*plVar1 + 0x60))(plVar1);
                return;
              }
              return;
            }
          }
          uVar3 = *(int *)((longlong)plVar1 + 0x44) - 1;
          puVar9 = (undefined4 *)((ulonglong)uVar3 * 4 + plVar1[9]);
          if (puVar9 != (undefined4 *)(lVar4 + -4)) {
            *(undefined4 *)(lVar4 + -4) = *puVar9;
            uVar3 = *(int *)((longlong)plVar1 + 0x44) - 1;
          }
          *(uint *)((longlong)plVar1 + 0x44) = uVar3;
          return;
        }
      }
      if ((ulonglong)*(uint *)(lVar5 + 0x164) != 0) {
        uVar3 = (uint)((ulonglong)(lVar11 - *_DAT_14abb6918) /
                      (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) & 0x1ffff;
        lVar4 = (ulonglong)*(uint *)(lVar5 + 0x164) << 2;
        puVar6 = *(uint **)(lVar5 + 0x168);
        do {
          if (*puVar6 == (*(uint *)(_DAT_14abb6918[5] + (ulonglong)uVar3 * 4) & 0xfffe0000 | uVar3))
          {
            uVar3 = *(int *)(lVar5 + 0x164) - 1;
            puVar10 = (uint *)((ulonglong)uVar3 * 4 + *(longlong *)(lVar5 + 0x168));
            if (puVar10 != puVar6) {
              *puVar6 = *puVar10;
              uVar3 = *(int *)(lVar5 + 0x164) - 1;
            }
            *(uint *)(lVar5 + 0x164) = uVar3;
            return;
          }
          puVar6 = puVar6 + 1;
          lVar4 = lVar4 + -4;
        } while (lVar4 != 0);
      }
      uVar3 = *(uint *)(lVar5 + 0x104);
      if ((ulonglong)uVar3 != 0) {
        lVar4 = *(longlong *)(lVar5 + 0x108);
        lVar5 = 0;
        do {
          cVar2 = FUN_143b708f0(*(undefined8 *)(lVar4 + lVar5),lVar11);
          if (cVar2 != '\0') {
            return;
          }
          bVar12 = (ulonglong)uVar3 * 8 + -8 != lVar5;
          lVar5 = lVar5 + 8;
        } while (bVar12);
      }
      return;
    }
  }
  return;
}

