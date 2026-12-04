/* 1426081a0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1426081a0(void)

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined1 auVar3 [16];
  
  bRam0000000148d7aa24 = _DAT_1468ba2c8 == 0;
  if (_DAT_1468ba2c8 == 2) {
    uRam00000001468ba324 = 0x3f800000;
  }
  else {
    if (_DAT_1468ba2c8 != 1) {
      if (_DAT_1468ba2c8 == 0) {
        uRam00000001468ba324 = 0x40800000;
        uRam00000001468ba2d0 = 0x3f000000;
        uVar2 = 3;
      }
      else {
        uRam00000001468ba324 = 0x3f000000;
        uVar2 = (~((int)(2U - _DAT_1468ba2c8) >> 0x1f) & 2U - _DAT_1468ba2c8) + 1;
        if (_DAT_1468ba2c8 == 3) {
          uRam00000001468ba2d0 = 0x3fc00000;
        }
      }
      goto code_r0x000142607a66;
    }
    uRam00000001468ba324 = 0x40000000;
  }
  uVar2 = 3 - _DAT_1468ba2c8;
code_r0x000142607a66:
  if (cRam000000014765ed28 == '\x01') {
    auVar3._8_4_ = 0x3f800000;
    auVar3._0_8_ = 0x3f8000003f800000;
    auVar3._12_4_ = 0x3f800000;
    fRam00000001468ba308 = 16.0;
    fRam00000001468ba2e8 = 4.0;
    fRam00000001468ba2e4 = 4.0;
    fRam00000001468ba304 = 16.0;
    uVar2 = 5;
    uRam00000001468ba2d0 = 0x3f800000;
    uRam00000001468ba324 = 0x3f800000;
  }
  else {
    fRam00000001468ba308 = 32.0;
    fRam00000001468ba2e8 = 10.0;
    auVar3._4_4_ = uRam00000001468ba2d0;
    auVar3._0_4_ = uRam00000001468ba2d0;
    auVar3._8_4_ = uRam00000001468ba2d0;
    auVar3._12_4_ = uRam00000001468ba2d0;
  }
  auVar1 = vshufps_avx(auVar3,auVar3,0x10);
  fRam0000000148d7aa10 = auVar1._0_4_ * fRam00000001468ba300;
  fRam0000000148d7aa14 = auVar1._4_4_ * fRam00000001468ba304;
  fRam0000000148d7aa18 = auVar1._8_4_ * fRam00000001468ba308;
  fRam0000000148d7aa1c = auVar1._12_4_ * fRam00000001468ba30c;
  fRam000000014765ed50 = auVar1._0_4_ * fRam00000001468ba2e0;
  fRam000000014765ed54 = auVar1._4_4_ * fRam00000001468ba2e4;
  fRam000000014765ed58 = auVar1._8_4_ * fRam00000001468ba2e8;
  fRam000000014765ed5c = auVar1._12_4_ * fRam00000001468ba2ec;
  fRam000000014765ed60 = auVar3._0_4_ * fRam00000001468ba2f0;
  fRam0000000148d7aa20 = auVar3._0_4_ * fRam00000001468ba310;
  uRam000000014765ed70 = (undefined4)(0xf / (ulonglong)uVar2);
  uRam000000014765ed74 = uRam000000014765ed70;
  uRam000000014765ed78 = uRam000000014765ed70;
  uRam000000014765ed7c = uRam000000014765ed70;
  uRam000000014765ed80 = uRam000000014765ed70;
  return;
}

