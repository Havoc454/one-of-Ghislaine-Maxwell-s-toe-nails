/* 14045c980 | Ghidra decompilation */

undefined8 FUN_14045c980(longlong param_1)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  byte bVar5;
  undefined1 auVar6 [16];
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  uVar1 = *(undefined4 *)(param_1 + 0x9c);
  if (2 < (byte)(*(char *)(param_1 + 0xfa) - 9U)) {
    if ((*(char *)(param_1 + 0xfa) == '\x01') && (cVar2 = FUN_140c9b460(), cVar2 != '\0')) {
      return 3;
    }
    return 2;
  }
  lVar3 = FUN_144dd1230();
  if (lVar3 == 0) {
    return 2;
  }
  lVar3 = FUN_1450bb780(uVar1);
  if (lVar3 == 0) {
    return 1;
  }
  lVar4 = FUN_144f80af0(uVar1);
  if (lVar4 == 0) {
    bVar5 = 0;
  }
  else {
    bVar5 = *(byte *)(lVar4 + 0x7e8) & 1;
  }
  FUN_144e40a00(lVar3,&fStack_28);
  if (bVar5 == 0) {
    auVar6._0_4_ = fStack_28 * fStack_28;
    auVar6._4_4_ = fStack_24 * fStack_24;
    auVar6._8_4_ = fStack_20 * fStack_20;
    auVar6._12_4_ = fStack_1c * fStack_1c;
    auVar6 = vblendps_avx(auVar6,ZEXT816(0),8);
    auVar6 = vhaddps_avx(auVar6,auVar6);
    auVar6 = vhaddps_avx(auVar6,auVar6);
    if (0.0 < auVar6._0_4_) {
      return 3;
    }
  }
  cVar2 = FUN_14528c940(*(undefined8 *)(lVar3 + 8));
  if (cVar2 == '\0') {
    return 1;
  }
  return 3;
}

