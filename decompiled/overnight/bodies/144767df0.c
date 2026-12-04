/* 144767df0 | Ghidra decompilation */

void FUN_144767df0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [12];
  undefined1 auVar4 [16];
  
  if (param_2 != (undefined8 *)0x0) {
    auVar3._8_4_ = 0xbf800000;
    auVar3._0_8_ = 0xbf800000bf800000;
    auVar4._12_4_ = 0xbf800000;
    auVar4._0_12_ = auVar3;
    uVar1 = vmovlps_avx(auVar4);
    *param_2 = uVar1;
    *(undefined4 *)(param_2 + 1) = 0xbf800000;
    *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = auVar3._4_8_ ^ 0xbf800000bf800000;
    *(undefined1 (*) [16])((longlong)param_2 + 0xc) = auVar2 << 0x20;
  }
  return;
}

