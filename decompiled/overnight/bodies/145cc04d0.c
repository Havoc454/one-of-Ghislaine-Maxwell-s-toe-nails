/* 145cc04d0 | Ghidra decompilation */

void FUN_145cc04d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146208630;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  param_2[3] = 0x3f0000003f800000;
  param_2[4] = 0xbf800000bf800000;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0xbf800000),0));
  param_2[5] = uVar1;
  *(undefined4 *)(param_2 + 6) = 0xbf800000;
  return;
}

