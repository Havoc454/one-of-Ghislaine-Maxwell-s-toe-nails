/* 143211990 | Ghidra decompilation */

void FUN_143211990(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_1 != (undefined8 *)0x0) {
    auVar2._8_4_ = 0xbf800000;
    auVar2._0_8_ = 0xbf800000bf800000;
    auVar2._12_4_ = 0xbf800000;
    *param_1 = &UNK_1463daef0;
    param_1[1] = 0;
    uVar1 = vmovlps_avx(auVar2);
    param_1[2] = uVar1;
    *(undefined4 *)(param_1 + 3) = 0;
    *(undefined1 *)((longlong)param_1 + 0x1d) = 0;
  }
  return;
}

