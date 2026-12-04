/* 14180c710 | Ghidra decompilation */

undefined4 * FUN_14180c710(undefined8 param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined1 *)(param_2 + 1) = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined8 *)(param_2 + 4) = 0x3f8000003f800000;
  param_2[6] = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 7) = ZEXT816(0);
  uVar1 = vmovlps_avx(SUB6416(ZEXT464(0x3f800000),0));
  *(undefined8 *)(param_2 + 0xb) = uVar1;
  *(undefined1 (*) [16])(param_2 + 0x10) = ZEXT816(0);
  param_2[0x14] = 0;
  FUN_1405d1570(param_2 + 0x15);
  FUN_1405d1570(param_2 + 0x16);
  return param_2;
}

