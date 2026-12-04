/* 1459e0830 | Ghidra decompilation */

void FUN_1459e0830(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x42480000;
  auVar2._0_8_ = 0x4248000042480000;
  auVar2._12_4_ = 0x42480000;
  *param_2 = &UNK_146395330;
  *(undefined4 *)(param_2 + 1) = 0;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0xc) = uVar1;
  return;
}

