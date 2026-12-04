/* 1458d1a80 | Ghidra decompilation */

undefined8 * FUN_1458d1a80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_14671a138;
  *(undefined4 *)(param_2 + 6) = 0x3f4ccccd;
  InitObject_VTable_146641930_145813bd0(param_2 + 8);
  InitObject_VTable_14671a088_1458d1ae0(param_2 + 0xe);
  param_2[0x82] = 0x3f3333333e99999a;
  param_2[0x83] = 0xbe860a853f000000;
  return param_2;
}

