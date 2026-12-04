/* 1436ccec0 | Ghidra decompilation */

void FUN_1436ccec0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *param_2 = 0x3b00000000;
  *(undefined4 *)(param_2 + 1) = 0;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0xc) = uVar1;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x576114cfbf800000;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0xffffffffffffffff;
  *(undefined1 *)((longlong)param_2 + 0x24) = 0;
  return;
}

