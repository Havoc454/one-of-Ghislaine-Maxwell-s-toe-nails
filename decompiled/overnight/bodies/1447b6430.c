/* 1447b6430 | Ghidra decompilation */

void FUN_1447b6430(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 != (undefined8 *)0x0) {
    auVar2._8_4_ = 0x3d4ccccd;
    auVar2._0_8_ = 0x3d4ccccd3d4ccccd;
    auVar2._12_4_ = 0x3d4ccccd;
    uVar1 = vmovlps_avx(auVar2);
    *param_2 = uVar1;
    *(undefined4 *)(param_2 + 1) = 0x3d4ccccd;
  }
  return;
}

