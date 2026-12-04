/* 14121e310 | Ghidra decompilation */

void FUN_14121e310(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  auVar2._8_4_ = 0xbf800000;
  auVar2._0_8_ = 0xbf800000bf800000;
  auVar2._12_4_ = 0xbf800000;
  *param_2 = 0;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  *(undefined1 (*) [16])(param_2 + 6) = SUB6416(ZEXT464(0x3f800000),0);
  uVar1 = vmovlps_avx(auVar2);
  *(undefined8 *)(param_2 + 10) = uVar1;
  param_2[0xc] = 0;
  return;
}

