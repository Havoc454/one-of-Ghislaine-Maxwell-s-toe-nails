/* 144950460 | Ghidra decompilation */

void FUN_144950460(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 != (undefined8 *)0x0) {
    auVar2._8_4_ = 0x3f000000;
    auVar2._0_8_ = 0x3f0000003f000000;
    auVar2._12_4_ = 0x3f000000;
    *param_2 = &UNK_14669b6a0;
    *(undefined4 *)(param_2 + 2) = 0x3f800000;
    *(undefined4 *)((longlong)param_2 + 0x14) = 0x3f800000;
    *(undefined4 *)(param_2 + 3) = 0x3f800000;
    *(undefined4 *)((longlong)param_2 + 0x1c) = 0x3f800000;
    uVar1 = vmovlps_avx(auVar2);
    param_2[4] = uVar1;
    param_2[6] = &UNK_14669b6a0;
    *(undefined4 *)(param_2 + 8) = 0x3f800000;
    *(undefined4 *)((longlong)param_2 + 0x44) = 0x3f800000;
    *(undefined4 *)(param_2 + 9) = 0x3f800000;
    *(undefined4 *)((longlong)param_2 + 0x4c) = 0x3f800000;
    uVar1 = vmovlps_avx(auVar2);
    param_2[10] = uVar1;
  }
  return;
}

