/* 1448c4170 | Ghidra decompilation */

undefined8 * FUN_1448c4170(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  param_2[7] = &UNK_146720420;
  *(undefined4 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  *param_2 = &UNK_146691640;
  param_2[10] = 0x3f800000;
  param_2[0xb] = 0x3f80000000000000;
  param_2[0xc] = 0x3f80000000000000;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0x3f800000;
  *(undefined1 (*) [16])(param_2 + 0x10) = ZEXT816(0);
  return param_2;
}

