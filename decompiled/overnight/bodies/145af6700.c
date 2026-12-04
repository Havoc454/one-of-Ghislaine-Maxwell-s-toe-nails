/* 145af6700 | Ghidra decompilation */

void FUN_145af6700(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [32];
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar3._8_4_ = 0x3f800000;
  auVar3._0_8_ = 0x3f8000003f800000;
  auVar3._12_4_ = 0x3f800000;
  *param_2 = &UNK_1463e0cf0;
  auVar2 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 1) = auVar2;
  *(undefined1 (*) [32])((longlong)param_2 + 0x14) = auVar2;
  uVar1 = vmovlps_avx(auVar3);
  *(undefined8 *)((longlong)param_2 + 0x34) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0x3f800000;
  auVar2 = ZEXT1232(ZEXT812(0)) << 0x20;
  *(undefined1 (*) [32])(param_2 + 8) = auVar2;
  *(undefined4 *)(param_2 + 0xc) = 0;
  *(undefined1 (*) [32])(param_2 + 0x11) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0xd) = auVar2;
  *(undefined1 (*) [32])(param_2 + 0x13) = auVar2;
  return;
}

