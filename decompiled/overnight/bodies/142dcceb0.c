/* 142dcceb0 | Ghidra decompilation */

void FUN_142dcceb0(void)

{
  longlong lVar1;
  undefined1 auVar2 [64];
  
  AcquireRecursiveGameLock(0x14abcdd38);
  FUN_141680be0(0x147c342e0);
  auRam0000000147c342d0._12_4_ = 0;
  auRam0000000147c342d0._0_12_ = ZEXT812(0);
  auRam0000000147c342d0 = auRam0000000147c342d0 << 0x20;
  auVar2 = ZEXT1264(ZEXT812(0)) << 0x20;
  FUN_141680be0(0x147c34318);
  auRam0000000147c34308 = auVar2._0_16_;
  FUN_141680be0(0x147c34350);
  auRam0000000147c34340 = auVar2._0_16_;
  FUN_141680be0(0x147c34388);
  auRam0000000147c34378 = auVar2._0_16_;
  FUN_141680be0(0x147c343c0);
  auRam0000000147c343b0 = auVar2._0_16_;
  FUN_141680be0(0x147c343f8);
  auRam0000000147c343e8 = auVar2._0_16_;
  FUN_141680be0(0x147c34430);
  auRam0000000147c34420 = auVar2._0_16_;
  FUN_141680be0(0x147c34468);
  auRam0000000147c34458 = auVar2._0_16_;
  FUN_141680be0(0x147c344a0);
  auRam0000000147c34490 = auVar2._0_16_;
  FUN_141680be0(0x147c344d8);
  auRam0000000147c344c8 = auVar2._0_16_;
  FUN_141680be0(0x147c34510);
  auRam0000000147c34500 = auVar2._0_16_;
  FUN_141680be0(0x147c34548);
  auRam0000000147c34538 = auVar2._0_16_;
  FUN_141680be0(0x147c34580);
  auRam0000000147c34570 = auVar2._0_16_;
  FUN_141680be0(0x147c345b8);
  auRam0000000147c345a8 = auVar2._0_16_;
  FUN_141680be0(0x147c345f0);
  auRam0000000147c345e0 = auVar2._0_16_;
  FUN_141680be0(0x147c34628);
  auRam0000000147c34618 = auVar2._0_16_;
  FUN_141680be0(0x147c34660);
  auRam0000000147c34650 = auVar2._0_16_;
  FUN_141680be0(0x147c34698);
  auRam0000000147c34688 = auVar2._0_16_;
  FUN_141680be0(0x147c346d0);
  auRam0000000147c346c0 = auVar2._0_16_;
  FUN_141680be0(0x147c34708);
  auRam0000000147c346f8 = auVar2._0_16_;
  FUN_141680be0(0x147c34740);
  auRam0000000147c34730 = auVar2._0_16_;
  FUN_141680be0(0x147c34778);
  auRam0000000147c34768 = auVar2._0_16_;
  FUN_141680be0(0x147c347b0);
  auRam0000000147c347a0 = auVar2._0_16_;
  FUN_141680be0(0x147c347e8);
  auRam0000000147c347d8 = auVar2._0_16_;
  FUN_141680be0(0x147c34820);
  auRam0000000147c34810 = auVar2._0_16_;
  FUN_141680be0(0x147c34858);
  auRam0000000147c34848 = auVar2._0_16_;
  FUN_141680be0(0x147c34890);
  auRam0000000147c34880 = auVar2._0_16_;
  FUN_141680be0(0x147c348c8);
  auRam0000000147c348b8 = auVar2._0_16_;
  FUN_141680be0(0x147c34900);
  auRam0000000147c348f0 = auVar2._0_16_;
  FUN_141680be0(0x147c34938);
  auRam0000000147c34928 = auVar2._0_16_;
  FUN_141680be0(0x147c34970);
  auRam0000000147c34960 = auVar2._0_16_;
  FUN_141680be0(0x147c349a8);
  auRam0000000147c34998 = auVar2._0_16_;
  FUN_144d9dab0(0x14abcdd38);
  lVar1 = 0;
  do {
    *(undefined **)(lVar1 + 0x147c349a8) = &UNK_14652e5b0;
    if (*(longlong *)(lVar1 + 0x147c349c0) != 0) {
      FUN_1452e2b10(*(longlong *)(lVar1 + 0x147c349c0),*(undefined2 *)(lVar1 + 0x147c349b8));
    }
    *(undefined8 *)(lVar1 + 0x147c349c0) = 0;
    lVar1 = lVar1 + -0x38;
  } while (lVar1 != -0x700);
  return;
}

