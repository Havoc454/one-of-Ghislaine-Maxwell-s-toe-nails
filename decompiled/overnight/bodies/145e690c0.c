/* 145e690c0 | Ghidra decompilation */

void FUN_145e690c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x41200000;
  auVar2._0_8_ = 0x4120000041200000;
  auVar2._12_4_ = 0x41200000;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *(undefined4 *)(param_2 + 3) = 0;
  *param_2 = &UNK_1466415a0;
  *(undefined1 (*) [16])(param_2 + 6) = ZEXT816(0);
  uVar1 = vmovlps_avx(auVar2);
  param_2[8] = uVar1;
  *(undefined4 *)(param_2 + 9) = 0x3f800000;
  return;
}

