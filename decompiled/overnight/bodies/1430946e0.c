/* 1430946e0 | Ghidra decompilation */

void FUN_1430946e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x400ccccd;
  auVar2._0_8_ = 0x400ccccd400ccccd;
  auVar2._12_4_ = 0x400ccccd;
  *param_2 = &UNK_1463c9000;
  uVar1 = vmovlps_avx(auVar2);
  param_2[1] = uVar1;
  *(undefined4 *)(param_2 + 2) = 0x40900000;
  return;
}

