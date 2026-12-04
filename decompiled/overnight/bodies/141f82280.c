/* 141f82280 | Ghidra decompilation */

void FUN_141f82280(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 2;
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *(undefined8 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 5) = 0x3f8000003f800000;
  *(undefined8 *)(param_2 + 7) = 0x3f800000;
  *(undefined8 *)(param_2 + 9) = 0;
  *(undefined8 *)(param_2 + 0xd) = 0;
  *(undefined8 *)(param_2 + 0xf) = 0x3f80000000000000;
  param_2[0x1c] = 0;
  param_2[0x15] = 0;
  *(undefined1 (*) [16])(param_2 + 0x11) = ZEXT816(0);
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 0x1e) = uVar1;
  param_2[0x20] = 0;
  *(undefined2 *)(param_2 + 0x21) = 1;
  param_2[0x23] = 0x1010100;
  *(undefined2 *)(param_2 + 0x24) = 0;
  *(undefined1 *)((longlong)param_2 + 0x92) = 0;
  *(undefined1 *)((longlong)param_2 + 0x95) = 0;
  param_2[0x26] = 0;
  *(undefined4 *)((longlong)param_2 + 0x9b) = 0;
  *(undefined1 *)((longlong)param_2 + 0x9f) = 1;
  param_2[0x28] = 0;
  *(undefined1 *)(param_2 + 0x29) = 0;
  *(undefined8 *)(param_2 + 0x2a) = 0x289c84ab00000000;
  param_2[0x2c] = 0;
  return;
}

