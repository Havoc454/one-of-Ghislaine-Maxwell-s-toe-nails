/* 142e0f4e0 | Ghidra decompilation */

void FUN_142e0f4e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0x7f7fffff;
  auVar2._0_8_ = 0x7f7fffff7f7fffff;
  auVar2._12_4_ = 0x7f7fffff;
  *param_2 = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x7f7fffff00000000;
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)((longlong)param_2 + 0x1c) = uVar1;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  return;
}

