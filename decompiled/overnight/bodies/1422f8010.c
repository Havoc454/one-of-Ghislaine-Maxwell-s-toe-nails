/* 1422f8010 | Ghidra decompilation */

void FUN_1422f8010(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined8 uVar1;
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  param_2[1][0] = 0;
  *param_2 = ZEXT816(0);
  *(undefined8 *)(param_2[1] + 8) = 0x3f99999a3f800000;
  *(undefined8 *)param_2[2] = 0x4316000043340000;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f19999a),0));
  *(undefined8 *)(param_2[2] + 8) = uVar1;
  *(undefined8 *)param_2[3] = 0xc3e99999a;
  *(undefined4 *)(param_2[3] + 8) = 0x1f0664b4;
  return;
}

