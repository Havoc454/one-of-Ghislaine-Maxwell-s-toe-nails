/* 142fd09f0 | Ghidra decompilation */

void FUN_142fd09f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463b4270;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  uVar1 = vmovlps_avx(auVar2);
  param_2[4] = uVar1;
  *(undefined4 *)(param_2 + 5) = 0;
  return;
}

