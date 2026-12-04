/* 141853250 | Ghidra decompilation */

void FUN_141853250(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  undefined1 auVar5 [32];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  auVar3._8_4_ = 0xbf800000;
  auVar3._0_8_ = 0xbf800000bf800000;
  auVar4._12_4_ = 0xbf800000;
  auVar4._0_12_ = auVar3;
  *param_2 = 0;
  uVar1 = vmovlps_avx(auVar4);
  *(undefined8 *)(param_2 + 1) = uVar1;
  uVar2 = auVar3._4_8_ ^ 0xbf800000bf800000;
  param_2[0x14] = 0;
  auVar5 = ZEXT832(uVar2) << 0x20;
  *(undefined1 (*) [32])(param_2 + 4) = auVar5;
  *(undefined1 (*) [32])(param_2 + 0xc) = auVar5;
  *(undefined1 (*) [32])(param_2 + 0x16) = ZEXT832(uVar2) << 0x20;
  *(undefined1 *)(param_2 + 0x1e) = 0;
  return;
}

