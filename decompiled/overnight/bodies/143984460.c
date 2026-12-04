/* 143984460 | Ghidra decompilation */

void FUN_143984460(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  param_2[3] = 0x3f800000be19999a;
  param_2[4] = 0x3f19999abe19999a;
  param_2[5] = 0x3f19999a00000000;
  param_2[6] = 0x3dcccccd3f000000;
  param_2[7] = 0x3ee666663e19999a;
  param_2[8] = 0x3eb33333;
  param_2[9] = 0x3e4ccccd3f19999a;
  param_2[10] = 0x3f19999a3f19999a;
  *(undefined4 *)(param_2 + 0xb) = 0x3f000000;
  *param_2 = 0xa1861b82e273e725;
  return;
}

