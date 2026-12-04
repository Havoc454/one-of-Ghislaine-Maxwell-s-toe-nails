/* 145c4d950 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_145c4d950(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 uVar8;
  ulonglong *puVar9;
  longlong *plVar10;
  uint *puVar11;
  byte bVar12;
  ulonglong uVar13;
  int iStack_d0;
  undefined4 uStack_cc;
  uint uStack_c8;
  uint uStack_c4;
  undefined4 uStack_c0;
  uint **ppuStack_b8;
  code *pcStack_b0;
  code *pcStack_a8;
  code *pcStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  uint uStack_88;
  uint uStack_84;
  undefined4 uStack_80;
  uint *puStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  uint *puStack_58;
  code *pcStack_50;
  code *pcStack_48;
  code *pcStack_40;
  
  uVar6 = *param_1;
  uVar5 = param_1[4];
  if (uVar5 != 0x1ffff) {
    uVar1 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar5 & 0x1ffff) * 4);
    if ((((~uVar1 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
        ((uVar1 & 0x7fe0000) == (uVar5 & 0xfffe0000))) && (*_DAT_14abb6918 != 0)) {
      uVar5 = (uVar5 & 0x1ffff) * (int)_DAT_14abb6918[1];
      plVar10 = (longlong *)(*_DAT_14abb6918 + (ulonglong)uVar5);
      cVar3 = FUN_145044930(CONCAT31((int3)(uVar5 >> 8),(char)plVar10[6]),
                            *(undefined4 *)((longlong)plVar10 + 0x9c));
      if (cVar3 == '\0') {
        lVar7 = FUN_140997150(uVar6,plVar10,param_1[0x1e]);
        cVar3 = FUN_1433a96b0(plVar10,lVar7);
        if (cVar3 != '\0') {
          if (*(int *)(lVar7 + 0x44) != 0) {
            uVar13 = 0;
            bVar12 = 0;
            do {
              uVar8 = FUN_1450f21c0(*(undefined4 *)((longlong)plVar10 + 0x9c));
              bVar4 = FUN_142d92c70(uVar8,*(undefined4 *)(*(longlong *)(lVar7 + 0x48) + uVar13 * 4))
              ;
              bVar12 = bVar12 | bVar4;
              uVar13 = uVar13 + 1;
            } while (uVar13 < *(uint *)(lVar7 + 0x44));
            if ((bVar12 & 1) != 0) {
              ppuStack_b8 = &puStack_58;
              uVar5 = (uint)((ulonglong)((longlong)plVar10 - *_DAT_14abb6918) /
                            (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) & 0x1ffff;
              puStack_58 = (uint *)CONCAT44(puStack_58._4_4_,
                                            *(uint *)(_DAT_14abb6918[5] + (ulonglong)uVar5 * 4) &
                                            0xfffe0000 | uVar5);
              pcStack_b0 = FUN_1433aaf40;
              pcStack_a8 = FUN_1413b41f0;
              pcStack_a0 = NoOp_140004380;
              FUN_1402e5b80(4);
            }
          }
          uStack_80 = 0;
          puStack_78 = (uint *)0x0;
          uStack_70 = 0xffffff;
          ppuStack_b8 = *(uint ***)(param_1 + 4);
          pcStack_b0 = (code *)CONCAT44(pcStack_b0._4_4_,*(undefined4 *)(lVar7 + 0x6c));
          uStack_98 = *(undefined8 *)(param_1 + 0x10);
          uStack_90 = *(undefined8 *)(param_1 + 0x12);
          pcStack_a8 = *(code **)(param_1 + 0x14);
          pcStack_a0 = *(code **)(param_1 + 0x16);
          uStack_88 = param_1[7];
          uStack_84 = uVar6;
          FUN_1433a8c30(pcStack_a8,&iStack_d0);
          if (iStack_d0 == 0) {
            FUN_14016a100(&puStack_58,plVar10,0x34c53e77);
            puVar11 = puStack_58;
          }
          else {
            puVar11 = (uint *)CONCAT44(uStack_cc,iStack_d0);
          }
          uVar13 = (ulonglong)(((uint)puVar11 & 0xffff) << 4);
          if ((*(short *)(*(longlong *)(_DAT_14abbf348 + 0x28) + 8 + uVar13) ==
               (short)((ulonglong)puVar11 >> 0x10)) &&
             (*(longlong *)(*(longlong *)(_DAT_14abbf348 + 0x28) + uVar13) != 0)) {
            (**(code **)(*plVar10 + 0x110))(plVar10,&puStack_78);
            pcStack_50 = (code *)CONCAT44(uStack_6c,uStack_70);
            puStack_58 = puStack_78;
            (**(code **)(*plVar10 + 0x108))(plVar10,&uStack_c8);
          }
          else {
            puStack_78 = (uint *)0x0;
            uStack_70 = 0xffffff;
          }
          uStack_68 = (undefined2)((ulonglong)puVar11 >> 0x30);
          FUN_141b51600(&ppuStack_b8);
          uVar5 = uStack_84;
          uVar13 = (ulonglong)uStack_84;
          uVar2 = *(undefined4 *)((longlong)plVar10 + 0x9c);
          cVar3 = FUN_144fb28c0(uVar2);
          if (cVar3 == '\0') {
            lVar7 = FUN_140651480(_DAT_14ab56e30,plVar10,0x20009,0,1,5);
            if (lVar7 != 0) {
              puVar9 = (ulonglong *)(lVar7 + 0x1fU & 0xfffffffffffffff0);
              if (*(code **)(lVar7 + 0x70) != (code *)0x0) {
                (**(code **)(lVar7 + 0x70))(puVar9);
              }
              if (puVar9 != (ulonglong *)0x0) {
                *puVar9 = uVar13 | 0x800000000;
                puVar9[1] = (ulonglong)plVar10;
              }
              *(code **)(lVar7 + 0x60) = FUN_1433aadb0;
              *(code **)(lVar7 + 0x68) = FUN_1408d04c0;
              *(code **)(lVar7 + 0x70) = NoOp_140004380;
            }
          }
          else {
            lVar7 = FUN_144dd30d0(uVar2);
            uVar13 = *(ulonglong *)(lVar7 + 8) & 0xfffffffffffffff0;
            bVar12 = *(byte *)(uVar13 + 0x30);
            lVar7 = FUN_1453df200(bVar12);
            if (lVar7 != 0) {
              plVar10 = *(longlong **)((ulonglong)bVar12 * 8 + 0x14abbe7c0);
              uVar6 = (uint)((uVar13 - *plVar10) / (ulonglong)*(uint *)(plVar10 + 1)) & 0x1ffff;
              puStack_58 = &uStack_c8;
              uStack_c8 = uVar5;
              uStack_c4 = (bVar12 & 0x1f) << 0x11 | uVar6 |
                          (*(uint *)(plVar10[5] + (ulonglong)uVar6 * 4) & 0x7fe0000) << 5;
              pcStack_50 = FUN_1433aadf0;
              pcStack_48 = FUN_140ac0700;
              uStack_c0 = 8;
              pcStack_40 = NoOp_140004380;
              FUN_1407e3090(lVar7,uVar13,0xc8a63dfc);
            }
          }
        }
      }
    }
  }
  return;
}

