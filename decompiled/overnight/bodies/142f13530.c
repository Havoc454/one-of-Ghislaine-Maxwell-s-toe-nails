/* 142f13530 | Ghidra decompilation */

undefined4 * FUN_142f13530(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  param_2[4] = 0;
  param_2[6] = 0;
  param_2[8] = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  param_2[0xc] = 0;
  param_2[0xe] = 0;
  param_2[0x10] = 0;
  *(undefined8 *)(param_2 + 0x12) = 0;
  param_2[0x14] = 0;
  param_2[0x16] = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  param_2[0x1a] = 0;
  FUN_142f135d0(param_2 + 0x1c);
  param_2[0x2c] = 0;
  *(undefined8 *)(param_2 + 0x2e) = 0;
  param_2[0x30] = 0;
  FUN_1407cc710(param_2 + 0x32);
  *(undefined8 *)(param_2 + 0x3a) = 0;
  param_2[0x38] = 0;
  *(undefined8 *)(param_2 + 0x34) = 0;
  *(undefined8 *)(param_2 + 0x36) = 0;
  return param_2;
}

