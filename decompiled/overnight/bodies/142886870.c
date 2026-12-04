/* 142886870 | Ghidra decompilation */

void FUN_142886870(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  
  if (param_2 != (undefined1 (*) [16])0x0) {
    *param_2 = ZEXT816(0);
    *(undefined8 *)param_2[1] = 0x3f8000003f800000;
    *(undefined8 *)(param_2[1] + 8) = 0x3f8000003f800000;
    *(undefined8 *)param_2[2] = 0x3f800000;
    *(undefined8 *)(param_2[2] + 8) = 0;
    uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
    *(undefined8 *)param_2[3] = uVar1;
    *(undefined4 *)(param_2[3] + 0xc) = 0;
    *(undefined8 *)(param_2[4] + 4) = 0x1d632ba100000000;
    *(undefined4 *)(param_2[4] + 0xc) = 0;
    param_2[5][2] = 0;
  }
  return;
}

