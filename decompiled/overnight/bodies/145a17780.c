/* 145a17780 | Ghidra decompilation */

void FUN_145a17780(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463e08e0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3a83126f),0));
  param_2[2] = uVar1;
  *(undefined4 *)(param_2 + 3) = 0x3f800000;
  return;
}

