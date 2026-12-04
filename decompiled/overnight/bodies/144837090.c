/* 144837090 | Ghidra decompilation */

void FUN_144837090(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *param_2 = &UNK_146681240;
  uVar1 = vmovlps_avx(auVar2);
  param_2[1] = uVar1;
  *(undefined4 *)(param_2 + 2) = 0x3f800000;
  return;
}

