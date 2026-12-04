/* 1442e72d0 | Ghidra decompilation */

void FUN_1442e72d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465cbd80;
  uVar1 = vmovlps_avx(auVar2);
  param_2[2] = uVar1;
  *(undefined4 *)(param_2 + 3) = 0x40c00000;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 1;
  return;
}

