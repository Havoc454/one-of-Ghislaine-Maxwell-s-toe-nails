/* 1447b6330 | Ghidra decompilation */

void FUN_1447b6330(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 != (undefined4 *)0x0) {
    auVar2._8_4_ = 0x3d4ccccd;
    auVar2._0_8_ = 0x3d4ccccd3d4ccccd;
    auVar2._12_4_ = 0x3d4ccccd;
    *param_2 = 0x3f800000;
    param_2[2] = 0x8cd31456;
    *(undefined1 (*) [16])(param_2 + 4) = ZEXT816(0);
    uVar1 = vmovlps_avx(auVar2);
    *(undefined8 *)(param_2 + 8) = uVar1;
    param_2[10] = 0x3d4ccccd;
  }
  return;
}

