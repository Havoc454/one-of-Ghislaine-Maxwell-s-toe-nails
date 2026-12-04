/* 142eed8a0 | Ghidra decompilation */

void thunk_FUN_142f1dac0(void)

{
  undefined *puStack_30;
  undefined **ppuStack_28;
  code *pcStack_20;
  code *pcStack_18;
  code *pcStack_10;
  
  puStack_30 = &UNK_142f1dad1;
  FUN_14081c6a0(0x1498f8470);
  puStack_30 = &UNK_142f1dae4;
  FUN_14081c6a0(0x1498f8450);
  puStack_30 = &UNK_142f1daf0;
  FUN_14081c6a0(0x1498f8430);
  puStack_30 = &UNK_142f1dafc;
  FUN_14081c6a0(0x1498f8410);
  puStack_30 = &UNK_142f1db08;
  FUN_14081c6a0(0x1498f83f0);
  puStack_30 = &UNK_142f1db14;
  FUN_14081c6a0(0x1498f83d0);
  puStack_30 = &UNK_142f1db20;
  FUN_14081c6a0(0x1498f83b0);
  puStack_30 = &UNK_142f1db2c;
  FUN_14081c6a0(0x1498f8390);
  puStack_30 = &UNK_142f1db38;
  FUN_14081c6a0(0x1498f8370);
  puStack_30 = &UNK_142f1db44;
  FUN_14081c6a0(0x1498f8350);
  puStack_30 = &UNK_142f1db50;
  FUN_14081c6a0(0x1498f8330);
  puStack_30 = &UNK_142f1db5c;
  FUN_14081c6a0(0x1498f8310);
  puStack_30 = &UNK_142f1db68;
  FUN_14081c6a0(0x1498f82f0);
  puStack_30 = &UNK_142f1db74;
  FUN_14081c6a0(0x1498f82d0);
  puStack_30 = &UNK_142f1db80;
  FUN_14081c6a0(0x1498f82b0);
  puRam00000001498f8290 = &UNK_1466731d0;
  if (((uRam00000001498f82a8 & 2) != 0) && (puRam00000001498f8298 != (undefined *)0x0)) {
    puStack_30 = puRam00000001498f8298;
    pcStack_20 = FUN_1426eb9d0;
    pcStack_18 = FUN_1401167b0;
    pcStack_10 = NoOp_140004380;
    ppuStack_28 = &puStack_30;
    FUN_1402e5b80(4);
  }
  if (((uRam00000001498f82a8 & 4) != 0) && (lRam00000001498f82a0 != 0)) {
    ppuStack_28 = &puStack_30;
    pcStack_20 = FUN_142780630;
    pcStack_18 = FUN_1413b41f0;
    pcStack_10 = NoOp_140004380;
    puStack_30 = (undefined *)
                 CONCAT44(puStack_30._4_4_,*(undefined4 *)(lRam00000001498f82a0 + 0x14));
    FUN_1402e5b80(4);
  }
  if (lRam00000001498f82a0 != 0) {
    FUN_1450cb0e0(lRam00000001498f82a0,0x1498f82a0);
  }
  lRam00000001498f82a0 = 0;
  if (puRam00000001498f8298 != (undefined *)0x0) {
    FUN_1450cb0e0(puRam00000001498f8298,0x1498f8298);
  }
  puRam00000001498f8298 = (undefined *)0x0;
  return;
}

