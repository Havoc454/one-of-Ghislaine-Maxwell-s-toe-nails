/* 142fcf070 | Ghidra decompilation */

void FUN_142fcf070(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463b4528;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0x2c) = uVar1;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0xbf800000;
  return;
}

