/* 143e2a6b0 | Ghidra decompilation */

undefined4 * FUN_143e2a6b0(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *(undefined8 *)(param_2 + 1) = 0x500000000;
  param_2[3] = 0x1000100;
  *(undefined1 *)(param_2 + 4) = 0;
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3e19999a),0));
  *(undefined8 *)(param_2 + 5) = uVar1;
  *(undefined8 *)(param_2 + 8) = 0;
  param_2[10] = 0;
  FUN_140b85030(param_2 + 0xc);
  FUN_143e2a520(param_2 + 0x12);
  FUN_143e2a550(param_2 + 0x1a);
  *param_2 = 0x8451f94f;
  return param_2;
}

