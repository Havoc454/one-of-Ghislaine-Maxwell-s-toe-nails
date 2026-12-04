/* 143b78950 | Ghidra decompilation */

void FUN_143b78950(void)

{
  longlong lVar1;
  undefined1 auVar2 [64];
  
  AcquireRecursiveGameLock(0x14abcdd38);
  FUN_141680be0(0x149297a78);
  auRam0000000149297a68._12_4_ = 0;
  auRam0000000149297a68._0_12_ = ZEXT812(0);
  auRam0000000149297a68 = auRam0000000149297a68 << 0x20;
  auVar2 = ZEXT1264(ZEXT812(0)) << 0x20;
  FUN_141680be0(0x149297ab0);
  auRam0000000149297aa0 = auVar2._0_16_;
  FUN_141680be0(0x149297ae8);
  auRam0000000149297ad8 = auVar2._0_16_;
  FUN_141680be0(0x149297b20);
  auRam0000000149297b10 = auVar2._0_16_;
  FUN_141680be0(0x149297b58);
  auRam0000000149297b48 = auVar2._0_16_;
  FUN_141680be0(0x149297b90);
  auRam0000000149297b80 = auVar2._0_16_;
  FUN_141680be0(0x149297bc8);
  auRam0000000149297bb8 = auVar2._0_16_;
  FUN_141680be0(0x149297c00);
  auRam0000000149297bf0 = auVar2._0_16_;
  FUN_141680be0(0x149297c38);
  auRam0000000149297c28 = auVar2._0_16_;
  FUN_141680be0(0x149297c70);
  auRam0000000149297c60 = auVar2._0_16_;
  FUN_141680be0(0x149297ca8);
  auRam0000000149297c98 = auVar2._0_16_;
  FUN_141680be0(0x149297ce0);
  auRam0000000149297cd0 = auVar2._0_16_;
  FUN_141680be0(0x149297d18);
  auRam0000000149297d08 = auVar2._0_16_;
  FUN_141680be0(0x149297d50);
  auRam0000000149297d40 = auVar2._0_16_;
  FUN_141680be0(0x149297d88);
  auRam0000000149297d78 = auVar2._0_16_;
  FUN_141680be0(0x149297dc0);
  auRam0000000149297db0 = auVar2._0_16_;
  FUN_141680be0(0x149297df8);
  auRam0000000149297de8 = auVar2._0_16_;
  FUN_141680be0(0x149297e30);
  auRam0000000149297e20 = auVar2._0_16_;
  FUN_141680be0(0x149297e68);
  auRam0000000149297e58 = auVar2._0_16_;
  FUN_141680be0(0x149297ea0);
  auRam0000000149297e90 = auVar2._0_16_;
  FUN_141680be0(0x149297ed8);
  auRam0000000149297ec8 = auVar2._0_16_;
  FUN_141680be0(0x149297f10);
  auRam0000000149297f00 = auVar2._0_16_;
  FUN_141680be0(0x149297f48);
  auRam0000000149297f38 = auVar2._0_16_;
  FUN_141680be0(0x149297f80);
  auRam0000000149297f70 = auVar2._0_16_;
  FUN_141680be0(0x149297fb8);
  auRam0000000149297fa8 = auVar2._0_16_;
  FUN_141680be0(0x149297ff0);
  auRam0000000149297fe0 = auVar2._0_16_;
  FUN_141680be0(0x149298028);
  auRam0000000149298018 = auVar2._0_16_;
  FUN_141680be0(0x149298060);
  auRam0000000149298050 = auVar2._0_16_;
  FUN_141680be0(0x149298098);
  auRam0000000149298088 = auVar2._0_16_;
  FUN_141680be0(0x1492980d0);
  auRam00000001492980c0 = auVar2._0_16_;
  FUN_141680be0(0x149298108);
  auRam00000001492980f8 = auVar2._0_16_;
  FUN_141680be0(0x149298140);
  auRam0000000149298130 = auVar2._0_16_;
  FUN_144d9dab0(0x14abcdd38);
  lVar1 = 0;
  do {
    *(undefined **)(lVar1 + 0x149298140) = &UNK_14652e5b0;
    if (*(longlong *)(lVar1 + 0x149298158) != 0) {
      FUN_1452e2b10(*(longlong *)(lVar1 + 0x149298158),*(undefined2 *)(lVar1 + 0x149298150));
    }
    *(undefined8 *)(lVar1 + 0x149298158) = 0;
    lVar1 = lVar1 + -0x38;
  } while (lVar1 != -0x700);
  return;
}

