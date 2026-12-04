/* 1438d42a0 | Ghidra decompilation */

void FUN_1438d42a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x3e4ccccd;
  auVar2._0_8_ = 0x3e4ccccd3e4ccccd;
  auVar2._12_4_ = 0x3e4ccccd;
  *param_2 = &UNK_14670c860;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  param_2[4] = 0x3f800000;
  param_2[5] = 0x3f80000000000000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[6] = uVar1;
  *(undefined4 *)(param_2 + 7) = 0;
  return;
}

