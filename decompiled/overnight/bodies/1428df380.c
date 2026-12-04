/* 1428df380 | Ghidra decompilation */

void FUN_1428df380(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return;
  }
  *param_2 = 0x3f000000;
  param_2[1] = 0x3f000000;
  param_2[2] = 0x3f000000;
  param_2[3] = 0x3f000000;
  param_2[4] = 0x3f800000;
  param_2[5] = 0x3f800000;
  param_2[6] = 0x3f800000;
  param_2[7] = 0x3f800000;
  *(undefined8 *)(param_2 + 8) = 0x3f8000003fc00000;
  *(undefined8 *)(param_2 + 10) = 0x3f800000461c3f9a;
  *(undefined8 *)(param_2 + 0xc) = 0x459c40003f800000;
  *(undefined8 *)(param_2 + 0xe) = 0x428000003f800000;
  return;
}

