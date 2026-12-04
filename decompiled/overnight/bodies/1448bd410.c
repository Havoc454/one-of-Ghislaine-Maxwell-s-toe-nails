/* 1448bd410 | Ghidra decompilation */

undefined8 * FUN_1448bd410(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_146692670;
  param_2[8] = 0;
  param_2[9] = 0x3f8000003f800000;
  param_2[10] = &UNK_146720420;
  *(undefined4 *)(param_2 + 0xb) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  return param_2;
}

