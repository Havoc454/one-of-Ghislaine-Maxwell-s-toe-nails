/* 1458725c0 | Ghidra decompilation */

undefined4 * FUN_1458725c0(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined4 *in_RAX;
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  auVar3._8_4_ = 0xbf800000;
  auVar3._0_8_ = 0xbf800000bf800000;
  auVar3._12_4_ = 0xbf800000;
  auVar2 = ZEXT816(0);
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 2) = auVar2;
  *(undefined1 (*) [16])(param_2 + 5) = auVar2;
  *(undefined1 (*) [16])(param_2 + 10) = auVar2;
  uVar1 = vmovlps_avx(auVar3);
  *(undefined8 *)(param_2 + 0xe) = uVar1;
  *(undefined1 (*) [16])(param_2 + 0x10) = auVar2;
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x16) = 0x3f8000003d4ccccd;
  return param_2;
}

