/* 142dc9260 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142dc9260(uint *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined8 uVar11;
  uint uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined4 uStack_38;
  
  uVar1 = param_1[1];
  if (uVar1 == 0x1ffff) {
LAB_142dc92ab:
    lVar14 = 0;
  }
  else {
    uVar12 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if (((~uVar12 & *(uint *)(_DAT_14abb6918 + 6)) != 0) ||
       ((uVar12 & 0x7fe0000) != (uVar1 & 0xfffe0000))) goto LAB_142dc92ab;
    lVar14 = (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
  }
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar12 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if (((~uVar12 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
       ((uVar12 & 0x7fe0000) == (uVar1 & 0xfffe0000))) {
      lVar13 = (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe2e8[1]) + *_DAT_14abbe2e8;
      goto LAB_142dc92f9;
    }
  }
  lVar13 = 0;
LAB_142dc92f9:
  lVar2 = *(longlong *)(param_2 + 8);
  if ((*(byte *)(param_2 + 0x10) & 1) != 0) {
    if (((lVar2 != 0) && (lVar13 != 0)) && (lVar14 != 0)) {
      lVar5 = FUN_140adfb80(*(undefined4 *)(lVar13 + 0x9c));
      if (lVar5 != 0) {
        uVar11 = *(undefined8 *)(lVar2 + 0x28);
        lVar8 = *(longlong *)(lVar2 + 0x78);
        *(undefined8 *)(lVar5 + 0xc0) = *(undefined8 *)(lVar2 + 0x20);
        *(undefined8 *)(lVar5 + 200) = uVar11;
        puVar6 = (undefined4 *)&UNK_14671a1d0;
        if (*(longlong *)(lVar2 + 0x38) != 0) {
          puVar6 = (undefined4 *)(*(longlong *)(lVar2 + 0x38) + 8);
        }
        *(undefined4 *)(lVar5 + 0xd0) = *puVar6;
        lVar7 = FUN_14523f870(*(undefined4 *)(lVar13 + 0x9c));
        if (((0 < *(int *)(lVar5 + 0x34)) && (lVar7 != 0)) &&
           ((*(int *)(lVar5 + 0x38) != 0 &&
            ((*(byte *)(*(longlong *)(*(longlong *)(*(longlong *)(lVar7 + 0x28) + 0x28) + 0x10) +
                       0x364) & 2) != 0)))) {
          FUN_140dfa360(lVar7,*(int *)(lVar5 + 0x34),0xffffffff);
        }
        FUN_141345b80(lVar5);
        cVar3 = JumpTo_1404e2ee0_1404e2ed0(*(undefined4 *)(lVar2 + 0x40));
        if (cVar3 != '\0') {
          lVar10 = FUN_1450ab0d0(*(undefined4 *)(lVar14 + 0x9c));
          if (((lVar8 != 0) && (lVar7 != 0)) && (lVar10 != 0)) {
            lVar7 = FUN_140d15740(lVar7);
            puVar6 = (undefined4 *)(lVar7 + 0x20);
            if (lVar7 == 0) {
              puVar6 = (undefined4 *)(lVar8 + 0x70);
            }
            uVar4 = *puVar6;
            uVar11 = FUN_1404dd470(*(undefined4 *)(lVar14 + 0x9c));
            FUN_142ee67e0(&uStack_48,uVar11,uVar4,*(undefined8 *)(lVar2 + 8),
                          *(undefined2 *)(lVar2 + 0x10),0xbc9403c8);
          }
        }
      }
      lVar8 = FUN_1450e1520(*(undefined4 *)(lVar14 + 0x9c));
      if (lVar8 != 0) {
        lVar13 = FUN_144f39fd0(*(undefined4 *)(lVar13 + 0x9c));
        if (lVar13 != 0) {
          if (lVar5 != 0) {
            cVar3 = FUN_140d155e0(*(undefined8 *)(lVar5 + 0x18));
            if (cVar3 != '\0') {
              FUN_143b16c90(lVar13);
            }
          }
          plVar9 = (longlong *)FUN_1450ab0d0(*(undefined4 *)(lVar14 + 0x9c));
          if (plVar9 == (longlong *)0x0) {
            uVar4 = 0;
          }
          else {
            uVar4 = (**(code **)(*plVar9 + 8))(plVar9);
          }
          uStack_48 = CONCAT44(uStack_48._4_4_,uVar4);
          FUN_141345a80(lVar13,lVar2);
          lVar14 = Call_144fc2bb0_140533e30
                             (*(undefined4 *)(lVar8 + 0x17c),*(undefined8 *)(lVar8 + 0x180),
                              lVar2 + 0x20);
          if ((lVar14 != 0) && (uVar1 = *(uint *)(lVar14 + 0x18), uVar1 != 0x1ffff)) {
            uVar12 = *(uint *)(_DAT_14abbe2e8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
            if (((~uVar12 & *(uint *)(_DAT_14abbe2e8 + 6)) == 0) &&
               ((uVar12 = uVar12 & 0x7fe0000, uVar12 == (uVar1 & 0xfffe0000) &&
                (lVar14 = *_DAT_14abbe2e8, lVar14 != 0)))) {
              lVar14 = FUN_144f39fd0(*(undefined4 *)
                                      (lVar14 + 0x9c +
                                      (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abbe2e8[1])),
                                     lVar14,uVar12,0);
              if (lVar14 != lVar13 && lVar14 != 0) {
                FUN_141345a80(lVar14,lVar2,&uStack_48);
              }
            }
          }
        }
        uStack_48 = *(undefined8 *)(lVar2 + 0x20);
        uStack_40 = *(undefined8 *)(lVar2 + 0x28);
        uStack_38 = 0;
        FUN_141345790(lVar8 + 0x58);
      }
    }
    return;
  }
  if (lVar13 != 0) {
    lVar14 = FUN_140adfb80(*(undefined4 *)(lVar13 + 0x9c));
    if (lVar14 != 0) {
      if ((*(byte *)(lVar14 + 0x2e) & 0x40) != 0) {
        cVar3 = FUN_140216de0(*(undefined4 *)(lVar14 + 0x90),*(undefined4 *)(lVar14 + 0x94));
        if (cVar3 != '\0') {
          *(undefined1 *)(lVar14 + 0xa4) = 1;
        }
      }
      return;
    }
  }
  return;
}

