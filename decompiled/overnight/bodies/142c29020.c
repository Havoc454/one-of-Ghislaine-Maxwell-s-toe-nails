/* 142c29020 | Ghidra decompilation */

void FUN_142c29020(undefined8 param_1,undefined8 *param_2)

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
  *param_2 = &UNK_146345b88;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 *)(param_2 + 2) = 1;
  *(undefined4 *)(param_2 + 7) = 0;
  *(undefined1 (*) [16])(param_2 + 5) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x3c) = auVar2;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0x4c) = uVar1;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0xbf800000;
  return;
}

