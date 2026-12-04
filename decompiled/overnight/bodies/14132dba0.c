/* 14132dba0 | Ghidra decompilation */

void FUN_14132dba0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  auVar2 = ZEXT816(0);
  *(undefined1 (*) [16])(*param_2 + 10) = auVar2;
  *param_2 = auVar2;
  *(undefined8 *)(param_2[1] + 0xc) = 0x3f80000000000000;
  *(undefined8 *)(param_2[2] + 4) = 0x3f8000003f800000;
  *(undefined8 *)(param_2[2] + 0xc) = 0x3f7851ec00000000;
  *(undefined8 *)(param_2[3] + 4) = 0x3f80000000000000;
  param_2[3][0xc] = 0;
  *(undefined8 *)param_2[4] = 0;
  *(undefined8 *)(param_2[4] + 8) = 0x3f80000000000000;
  *(undefined4 *)param_2[5] = 0x3f800000;
  param_2[5][0xc] = 0;
  *(undefined8 *)(param_2[5] + 4) = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f000000),0));
  *(undefined8 *)param_2[6] = uVar1;
  *(undefined4 *)(param_2[6] + 8) = 0x3f800000;
  param_2[7] = auVar2;
  *(undefined4 *)param_2[8] = 0;
  return;
}

