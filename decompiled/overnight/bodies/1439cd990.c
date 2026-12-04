/* 1439cd990 | Ghidra decompilation */

void FUN_1439cd990(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0x3cb851eb3c3851eb;
    param_2[1] = 0x3f800000;
    *(undefined4 *)(param_2 + 6) = 0x3f000000;
    param_2[2] = 0xffffffffff0000ff;
    param_2[3] = 0x3f800000;
    uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
    param_2[4] = uVar1;
    param_2[5] = 0x3f800000;
  }
  return;
}

