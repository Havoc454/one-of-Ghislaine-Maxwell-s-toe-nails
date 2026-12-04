/* 1433f67a0 | Ghidra decompilation */

void FUN_1433f67a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *param_2 = 0x3f80000000000000;
  param_2[1] = 0x3f80000000000000;
  param_2[2] = 0x13f800000;
  *(undefined4 *)(param_2 + 3) = 0;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0x1c) = uVar1;
  return;
}

