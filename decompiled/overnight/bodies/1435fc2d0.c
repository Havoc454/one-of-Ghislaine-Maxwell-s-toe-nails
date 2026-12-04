/* 1435fc2d0 | Ghidra decompilation */

void FUN_1435fc2d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0xe4df46d5;
  *(undefined4 *)(param_2 + 1) = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  *(undefined8 *)((longlong)param_2 + 0xc) = uVar1;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  return;
}

