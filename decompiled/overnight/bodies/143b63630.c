/* 143b63630 | Ghidra decompilation */

void FUN_143b63630(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 != (undefined8 *)0x0) {
    auVar2._8_4_ = 0x42c80000;
    auVar2._0_8_ = 0x42c8000042c80000;
    auVar2._12_4_ = 0x42c80000;
    *param_2 = &UNK_14652ceb0;
    param_2[1] = 0;
    param_2[2] = 0x42aa000042c80000;
    param_2[3] = 0x42fa000042960000;
    uVar1 = vmovlps_avx(auVar2);
    param_2[4] = uVar1;
  }
  return;
}

