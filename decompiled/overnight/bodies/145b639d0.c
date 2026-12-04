/* 145b639d0 | Ghidra decompilation */

void FUN_145b639d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2 = ZEXT816(0);
  *param_2 = &UNK_1463e3290;
  param_2[1] = 0;
  *(undefined2 *)(param_2 + 2) = 0;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined1 (*) [16])(param_2 + 7) = auVar2;
  *(undefined1 (*) [16])((longlong)param_2 + 0x44) = auVar2;
  *(undefined1 (*) [16])(param_2 + 0xb) = auVar2;
  *(undefined1 *)(param_2 + 0xd) = 0;
  *(undefined4 *)((longlong)param_2 + 0x69) = 0x3fffff;
  *(undefined2 *)((longlong)param_2 + 0x6e) = 0x40;
  param_2[0xe] = 0x3f8000003f800000;
  param_2[0xf] = 0x408000003f800000;
  auVar3._8_4_ = 0xbf800000;
  auVar3._0_8_ = 0xbf800000bf800000;
  auVar3._12_4_ = 0xbf800000;
  *(undefined1 (*) [16])(param_2 + 0x10) = auVar2;
  param_2[0x12] = 0x3f8ccccd3f8ccccd;
  param_2[0x13] = 0x3f8ccccd3f8ccccd;
  param_2[0x14] = 0xbf8000003e4ccccd;
  param_2[0x15] = 0xbf800000bf800000;
  uVar1 = vmovlps_avx(auVar3);
  param_2[0x16] = uVar1;
  *(undefined4 *)(param_2 + 0x17) = 0;
  return;
}

