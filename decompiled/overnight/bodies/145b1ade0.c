/* 145b1ade0 | Ghidra decompilation */

void FUN_145b1ade0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463df710;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0x4000000000000000;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x3f8000003f800000;
  auVar2 = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x1c) = auVar2;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0x3f80000000000000;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0x3f800000;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0;
  *(undefined8 *)((longlong)param_2 + 100) = 0x3f8000003f800000;
  *(undefined8 *)((longlong)param_2 + 0x6c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0x3f80000000000000;
  auVar3._8_4_ = 0x3f800000;
  auVar3._0_8_ = 0x3f8000003f800000;
  auVar3._12_4_ = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x7c) = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 0x10) = auVar2;
  *(undefined1 (*) [16])((longlong)param_2 + 0x8c) = auVar2;
  *(undefined4 *)((longlong)param_2 + 0x9c) = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 0x14) = auVar2;
  *(undefined4 *)(param_2 + 0x16) = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  *(undefined8 *)((longlong)param_2 + 0xb4) = uVar1;
  *(undefined2 *)((longlong)param_2 + 0xc4) = 0x101;
  *(undefined8 *)((longlong)param_2 + 0xbc) = 0x101010101010101;
  param_2[0x19] = 0x3f8000003f800000;
  param_2[0x1a] = 0x3f80000000000000;
  param_2[0x1b] = 0x3f8000003f800000;
  param_2[0x1c] = 0x3f800000;
  uVar1 = vmovlps_avx(auVar3);
  param_2[0x1d] = uVar1;
  *(undefined4 *)(param_2 + 0x1e) = 0;
  return;
}

