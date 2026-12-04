/* 1428de760 | Ghidra decompilation */

void FUN_1428de760(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0x3f800000;
  *(undefined1 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  *(undefined8 *)(param_2 + 3) = uVar1;
  *(undefined8 *)(param_2 + 5) = 0x900000008;
  return;
}

