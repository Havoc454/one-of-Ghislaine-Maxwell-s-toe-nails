/* 1443498f0 | Ghidra decompilation */

void FUN_1443498f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x3e800000;
  auVar2._0_8_ = 0x3e8000003e800000;
  auVar2._12_4_ = 0x3e800000;
  *param_2 = &UNK_1465e8510;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0xc) = uVar1;
  *(undefined4 *)(param_2 + 1) = 0x8451f94f;
  return;
}

