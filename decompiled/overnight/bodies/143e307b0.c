/* 143e307b0 | Ghidra decompilation */

undefined8 * FUN_143e307b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *in_RAX;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *param_2 = 0xbf800000bf800000;
  param_2[1] = 0xbf800000bdcccccd;
  uVar1 = vmovlps_avx(auVar2);
  param_2[2] = uVar1;
  *(undefined1 *)(param_2 + 3) = 1;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0xbf800000;
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0x3f800000;
  return param_2;
}

