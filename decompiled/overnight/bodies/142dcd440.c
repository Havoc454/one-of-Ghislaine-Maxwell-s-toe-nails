/* 142dcd440 | Ghidra decompilation */

void FUN_142dcd440(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x3f800000;
  auVar2._0_8_ = 0x3f8000003f800000;
  auVar2._12_4_ = 0x3f800000;
  *param_2 = 0;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 1) = uVar1;
  param_2[3] = 0x10100;
  *(undefined1 *)(param_2 + 4) = 1;
  *(undefined8 *)(param_2 + 5) = 0x3f80000000000000;
  *(undefined1 *)(param_2 + 7) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1d) = 0x101010101010101;
  *(undefined2 *)((longlong)param_2 + 0x25) = 0;
  param_2[10] = 0;
  return;
}

