/* 142cc2fa0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000142556977) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142cc2fa0(longlong *param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong unaff_GS_OFFSET;
  undefined1 uStack_13a;
  undefined1 uStack_139;
  undefined1 auStack_138 [16];
  undefined8 uStack_128;
  longlong lStack_120;
  undefined4 uStack_104;
  undefined7 uStack_100;
  longlong lStack_f9;
  undefined4 auStack_f0 [2];
  undefined8 uStack_e8;
  undefined1 auStack_e0 [16];
  undefined4 uStack_d0;
  longlong alStack_c8 [7];
  longlong *plStack_90;
  undefined8 uStack_88;
  undefined1 uStack_80;
  undefined1 uStack_7f;
  undefined1 *puStack_78;
  undefined4 *puStack_70;
  longlong lStack_68;
  longlong lStack_60;
  undefined1 *puStack_58;
  undefined1 **ppuStack_40;
  
  lVar6 = *param_1;
  uStack_139 = 0;
  if (lVar6 != 0) {
    uVar1 = *(undefined4 *)(lVar6 + 0x9c);
    lVar3 = FUN_1451cada0(uVar1);
    lVar4 = FUN_144da10f0(uVar1);
    lVar5 = FUN_1450e1520(uVar1);
    if (((lVar4 != 0) && (lVar3 != 0)) && (lVar5 != 0)) {
      plVar7 = (longlong *)0x14abb6900;
      if (*(longlong **)(lVar5 + 0x88) != (longlong *)0x0) {
        plVar7 = *(longlong **)(lVar5 + 0x88);
      }
      if ((*plVar7 != 0) && (plVar7[1] != 0)) {
        auStack_f0[0] = CONCAT31(auStack_f0[0]._1_3_,1);
        FUN_1408819c0(lVar6,0xf2f70b03,auStack_f0,1000);
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
        }
        lVar6 = **(longlong **)(unaff_GS_OFFSET + 0x58);
        auStack_e0 = ZEXT816(0);
        auStack_f0[0] = 0x9312d206;
        plStack_90 = (longlong *)0x0;
        uStack_13a = 0x18;
        lVar5 = *(longlong *)(lVar6 + 0x1448);
        uStack_88 = 0x600000000;
        uStack_d0 = 0;
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
          lVar5 = *(longlong *)(lVar6 + 0x1448);
        }
        if (lVar5 == 0) {
          uStack_80 = 0;
        }
        uStack_7f = 0;
        uStack_e8 = FUN_1411111c0(0x9312d206);
        if (*(char *)(*(longlong *)
                       (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8) ==
            '\0') {
          FUN_1455db994();
          lStack_f9 = plVar7[1];
          uStack_104._3_1_ = (undefined1)*plVar7;
          uStack_100 = (undefined7)((ulonglong)*plVar7 >> 8);
          auStack_138._0_12_ = ZEXT812(0x142556840);
          if (*(char *)(*(longlong *)
                         (*(longlong *)(unaff_GS_OFFSET + 0x58) + (ulonglong)__tls_index * 8) + 8)
              == '\0') {
            FUN_1455db994();
          }
        }
        else {
          lStack_f9 = plVar7[1];
          auStack_138._0_12_ = ZEXT812(0x142556840);
          uStack_104._3_1_ = (undefined1)*plVar7;
          uStack_100 = (undefined7)((ulonglong)*plVar7 >> 8);
        }
        uStack_128 = CONCAT71(uStack_100,uStack_104._3_1_);
        auStack_138[0xc] = 0x18;
        lStack_120 = lStack_f9;
        ppuStack_40 = (undefined1 **)FUN_142556c90();
        FUN_145eb50b0(&puStack_78,alStack_c8);
        if (ppuStack_40 != (undefined1 **)0x0) {
          (**(code **)(*ppuStack_40 + 0x20))(ppuStack_40,ppuStack_40 != &puStack_78);
        }
        puStack_70 = auStack_f0;
        puStack_78 = &uStack_139;
        uStack_80 = 0x18;
        puStack_58 = &uStack_13a;
        lStack_68 = *plVar7;
        lStack_60 = plVar7[1];
        uVar2 = *(undefined8 *)(lVar4 + 0x650);
        lVar6 = JumpTo_144f3ea40_144eb7510(uVar2,0x157);
        if (lVar6 == 0) {
          lVar6 = JumpTo_144f3ea40_144eb7510(uVar2,0x12);
          if (lVar6 == 0) {
            FUN_141261f90(lVar3 + 0x788,&uStack_104,auStack_f0);
            if (uStack_104 == 0) {
              auStack_138 = ZEXT816(0);
              FUN_1425258d0(lVar3 + 0x1410,&lStack_68,&uStack_13a,auStack_138,1);
            }
          }
          else {
            FUN_141261f90(lVar3 + 0x788,&uStack_104,auStack_f0);
            if (uStack_104 == 0) {
              auStack_138 = ZEXT816(0);
              FUN_1425258d0(lVar3 + 0x1410,&lStack_68,&uStack_13a,auStack_138,1);
            }
            FUN_142c76c60(lVar6);
          }
        }
        else {
          FUN_141261f90(lVar3 + 0x788,&uStack_104,auStack_f0);
          if (uStack_104 == 0) {
            auStack_138 = ZEXT816(0);
            FUN_1425258d0(lVar3 + 0x1410,&lStack_68,&uStack_13a,auStack_138,1);
          }
          FUN_144691f90(lVar6);
        }
        if (plStack_90 != (longlong *)0x0) {
          (**(code **)(*plStack_90 + 0x20))(plStack_90,plStack_90 != alStack_c8);
        }
      }
    }
  }
  return;
}

