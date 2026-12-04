/* 145e46850 | Ghidra decompilation */

void FUN_145e46850(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465ff690;
  param_2[2] = 0;
  uVar1 = vmovlps_avx(auVar2);
  param_2[3] = uVar1;
  *(undefined1 *)(param_2 + 4) = 0;
  return;
}

