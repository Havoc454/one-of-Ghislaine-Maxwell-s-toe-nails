/* 1448d17f0 | Ghidra decompilation */

undefined8 * FUN_1448d17f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668ddb0;
  param_2[7] = &UNK_146720420;
  *(undefined4 *)(param_2 + 8) = 0;
  param_2[9] = 0;
  param_2[10] = 0xbf80000000000000;
  *(undefined4 *)(param_2 + 0xd) = 0;
  *(undefined1 (*) [16])(param_2 + 0xb) = ZEXT416(0);
  return param_2;
}

