/* 142c285e0 | Ghidra decompilation */

void FUN_142c285e0(undefined8 param_1,undefined8 *param_2)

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
  *param_2 = &UNK_1463470b0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  param_2[4] = 0xbf80000000000000;
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0x3c) = ZEXT832(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x5c) = auVar2;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0xffffffffbf800000;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0x74) = uVar1;
  *(undefined8 *)((longlong)param_2 + 0x7c) = 0xbf800000;
  *(undefined4 *)((longlong)param_2 + 0x84) = 0;
  return;
}

