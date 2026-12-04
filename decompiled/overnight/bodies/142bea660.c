/* 142bea660 | Ghidra decompilation */

void FUN_142bea660(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x461c4000;
  auVar2._0_8_ = 0x461c4000461c4000;
  auVar2._12_4_ = 0x461c4000;
  *param_2 = &UNK_14633f1c0;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
  uVar1 = vmovlps_avx(auVar2);
  param_2[4] = uVar1;
  param_2[5] = 0xffffffff461c4000;
  param_2[6] = 0xffffffffffffffff;
  *(undefined1 *)(param_2 + 7) = 0;
  return;
}

