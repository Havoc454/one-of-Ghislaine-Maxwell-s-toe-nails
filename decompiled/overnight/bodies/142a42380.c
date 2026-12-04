/* 142a42380 | Ghidra decompilation */

undefined8 * FUN_142a42380(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146310f80_145869640();
  *param_2 = &UNK_1463112e0;
  param_2[1] = &UNK_146311638;
  param_2[2] = &UNK_146311648;
  param_2[3] = &UNK_146311658;
  param_2[4] = &UNK_146311668;
  param_2[5] = &UNK_146311678;
  FUN_141502c50(param_2 + 0x39);
  param_2[0x3b] = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined2 *)(param_2 + 0x3f) = 0;
  param_2[0x3d] = 0;
  param_2[0x3e] = 0;
  return param_2;
}

