/* 14269f700 | Ghidra decompilation */

void FUN_14269f700(void)

{
  longlong lVar1;
  undefined1 auVar2 [64];
  
  AcquireRecursiveGameLock(0x14abcdd38);
  FUN_141680be0(0x1477af0b0);
  auRam00000001477af0a0._12_4_ = 0;
  auRam00000001477af0a0._0_12_ = ZEXT812(0);
  auRam00000001477af0a0 = auRam00000001477af0a0 << 0x20;
  auVar2 = ZEXT1264(ZEXT812(0)) << 0x20;
  FUN_141680be0(0x1477af0e8);
  auRam00000001477af0d8 = auVar2._0_16_;
  FUN_141680be0(0x1477af120);
  auRam00000001477af110 = auVar2._0_16_;
  FUN_141680be0(0x1477af158);
  auRam00000001477af148 = auVar2._0_16_;
  FUN_141680be0(0x1477af190);
  auRam00000001477af180 = auVar2._0_16_;
  FUN_141680be0(0x1477af1c8);
  auRam00000001477af1b8 = auVar2._0_16_;
  FUN_141680be0(0x1477af200);
  auRam00000001477af1f0 = auVar2._0_16_;
  FUN_141680be0(0x1477af238);
  auRam00000001477af228 = auVar2._0_16_;
  FUN_141680be0(0x1477af270);
  auRam00000001477af260 = auVar2._0_16_;
  FUN_141680be0(0x1477af2a8);
  auRam00000001477af298 = auVar2._0_16_;
  FUN_141680be0(0x1477af2e0);
  auRam00000001477af2d0 = auVar2._0_16_;
  FUN_141680be0(0x1477af318);
  auRam00000001477af308 = auVar2._0_16_;
  FUN_141680be0(0x1477af350);
  auRam00000001477af340 = auVar2._0_16_;
  FUN_141680be0(0x1477af388);
  auRam00000001477af378 = auVar2._0_16_;
  FUN_141680be0(0x1477af3c0);
  auRam00000001477af3b0 = auVar2._0_16_;
  FUN_141680be0(0x1477af3f8);
  auRam00000001477af3e8 = auVar2._0_16_;
  FUN_141680be0(0x1477af430);
  auRam00000001477af420 = auVar2._0_16_;
  FUN_141680be0(0x1477af468);
  auRam00000001477af458 = auVar2._0_16_;
  FUN_141680be0(0x1477af4a0);
  auRam00000001477af490 = auVar2._0_16_;
  FUN_141680be0(0x1477af4d8);
  auRam00000001477af4c8 = auVar2._0_16_;
  FUN_141680be0(0x1477af510);
  auRam00000001477af500 = auVar2._0_16_;
  FUN_141680be0(0x1477af548);
  auRam00000001477af538 = auVar2._0_16_;
  FUN_141680be0(0x1477af580);
  auRam00000001477af570 = auVar2._0_16_;
  FUN_141680be0(0x1477af5b8);
  auRam00000001477af5a8 = auVar2._0_16_;
  FUN_141680be0(0x1477af5f0);
  auRam00000001477af5e0 = auVar2._0_16_;
  FUN_141680be0(0x1477af628);
  auRam00000001477af618 = auVar2._0_16_;
  FUN_141680be0(0x1477af660);
  auRam00000001477af650 = auVar2._0_16_;
  FUN_141680be0(0x1477af698);
  auRam00000001477af688 = auVar2._0_16_;
  FUN_141680be0(0x1477af6d0);
  auRam00000001477af6c0 = auVar2._0_16_;
  FUN_141680be0(0x1477af708);
  auRam00000001477af6f8 = auVar2._0_16_;
  FUN_141680be0(0x1477af740);
  auRam00000001477af730 = auVar2._0_16_;
  FUN_141680be0(0x1477af778);
  auRam00000001477af768 = auVar2._0_16_;
  FUN_144d9dab0(0x14abcdd38);
  lVar1 = 0;
  do {
    *(undefined **)(lVar1 + 0x1477af778) = &UNK_14652e5b0;
    if (*(longlong *)(lVar1 + 0x1477af790) != 0) {
      FUN_1452e2b10(*(longlong *)(lVar1 + 0x1477af790),*(undefined2 *)(lVar1 + 0x1477af788));
    }
    *(undefined8 *)(lVar1 + 0x1477af790) = 0;
    lVar1 = lVar1 + -0x38;
  } while (lVar1 != -0x700);
  return;
}

