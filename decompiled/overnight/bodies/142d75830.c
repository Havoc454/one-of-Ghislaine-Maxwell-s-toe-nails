/* 142d75830 | Ghidra decompilation */

void FUN_142d75830(void)

{
  longlong lVar1;
  undefined1 auVar2 [64];
  
  AcquireRecursiveGameLock(0x14abcdd38);
  FUN_141680be0(0x149298bc8);
  auRam0000000149298bb8._12_4_ = 0;
  auRam0000000149298bb8._0_12_ = ZEXT812(0);
  auRam0000000149298bb8 = auRam0000000149298bb8 << 0x20;
  auVar2 = ZEXT1264(ZEXT812(0)) << 0x20;
  FUN_141680be0(0x149298c00);
  auRam0000000149298bf0 = auVar2._0_16_;
  FUN_141680be0(0x149298c38);
  auRam0000000149298c28 = auVar2._0_16_;
  FUN_141680be0(0x149298c70);
  auRam0000000149298c60 = auVar2._0_16_;
  FUN_141680be0(0x149298ca8);
  auRam0000000149298c98 = auVar2._0_16_;
  FUN_141680be0(0x149298ce0);
  auRam0000000149298cd0 = auVar2._0_16_;
  FUN_141680be0(0x149298d18);
  auRam0000000149298d08 = auVar2._0_16_;
  FUN_141680be0(0x149298d50);
  auRam0000000149298d40 = auVar2._0_16_;
  FUN_141680be0(0x149298d88);
  auRam0000000149298d78 = auVar2._0_16_;
  FUN_141680be0(0x149298dc0);
  auRam0000000149298db0 = auVar2._0_16_;
  FUN_141680be0(0x149298df8);
  auRam0000000149298de8 = auVar2._0_16_;
  FUN_141680be0(0x149298e30);
  auRam0000000149298e20 = auVar2._0_16_;
  FUN_141680be0(0x149298e68);
  auRam0000000149298e58 = auVar2._0_16_;
  FUN_141680be0(0x149298ea0);
  auRam0000000149298e90 = auVar2._0_16_;
  FUN_141680be0(0x149298ed8);
  auRam0000000149298ec8 = auVar2._0_16_;
  FUN_141680be0(0x149298f10);
  auRam0000000149298f00 = auVar2._0_16_;
  FUN_141680be0(0x149298f48);
  auRam0000000149298f38 = auVar2._0_16_;
  FUN_141680be0(0x149298f80);
  auRam0000000149298f70 = auVar2._0_16_;
  FUN_141680be0(0x149298fb8);
  auRam0000000149298fa8 = auVar2._0_16_;
  FUN_141680be0(0x149298ff0);
  auRam0000000149298fe0 = auVar2._0_16_;
  FUN_141680be0(0x149299028);
  auRam0000000149299018 = auVar2._0_16_;
  FUN_141680be0(0x149299060);
  auRam0000000149299050 = auVar2._0_16_;
  FUN_141680be0(0x149299098);
  auRam0000000149299088 = auVar2._0_16_;
  FUN_141680be0(0x1492990d0);
  auRam00000001492990c0 = auVar2._0_16_;
  FUN_141680be0(0x149299108);
  auRam00000001492990f8 = auVar2._0_16_;
  FUN_141680be0(0x149299140);
  auRam0000000149299130 = auVar2._0_16_;
  FUN_141680be0(0x149299178);
  auRam0000000149299168 = auVar2._0_16_;
  FUN_141680be0(0x1492991b0);
  auRam00000001492991a0 = auVar2._0_16_;
  FUN_141680be0(0x1492991e8);
  auRam00000001492991d8 = auVar2._0_16_;
  FUN_141680be0(0x149299220);
  auRam0000000149299210 = auVar2._0_16_;
  FUN_141680be0(0x149299258);
  auRam0000000149299248 = auVar2._0_16_;
  FUN_141680be0(0x149299290);
  auRam0000000149299280 = auVar2._0_16_;
  FUN_144d9dab0(0x14abcdd38);
  lVar1 = 0;
  do {
    *(undefined **)(lVar1 + 0x149299290) = &UNK_14652e5b0;
    if (*(longlong *)(lVar1 + 0x1492992a8) != 0) {
      FUN_1452e2b10(*(longlong *)(lVar1 + 0x1492992a8),*(undefined2 *)(lVar1 + 0x1492992a0));
    }
    *(undefined8 *)(lVar1 + 0x1492992a8) = 0;
    lVar1 = lVar1 + -0x38;
  } while (lVar1 != -0x700);
  return;
}

