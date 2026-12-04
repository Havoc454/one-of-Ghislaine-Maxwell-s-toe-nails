/* 1439cff60 | Ghidra decompilation */

void FUN_1439cff60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar3._8_4_ = 0x3f800000;
  auVar3._0_8_ = 0x3f8000003f800000;
  auVar3._12_4_ = 0x3f800000;
  *param_2 = 0;
  param_2[1] = 0x3f80000000000000;
  param_2[2] = 0x3e80000000000000;
  *(undefined4 *)(param_2 + 3) = 0xbf800000;
  auVar2 = ZEXT416(0);
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined1 (*) [16])(param_2 + 4) = auVar2;
  param_2[6] = 0xbf800000bf800000;
  param_2[7] = 0;
  uVar1 = vmovlps_avx(auVar3);
  param_2[8] = uVar1;
  *(undefined1 *)(param_2 + 9) = 0;
  *(undefined1 (*) [16])(param_2 + 10) = auVar2;
  param_2[0xc] = 0x40e00000;
  param_2[0xd] = 0x3e8000003e19999a;
  *(undefined1 (*) [16])(param_2 + 0xe) = auVar2;
  uVar1 = vmovlps_avx(auVar3);
  param_2[0x10] = uVar1;
  *(undefined4 *)(param_2 + 0x11) = 0;
  return;
}

