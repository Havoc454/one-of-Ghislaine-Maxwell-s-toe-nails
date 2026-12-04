/* 145ab5a50 | Ghidra decompilation */

undefined8 * FUN_145ab5a50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146640638_1458a3f70();
  *param_2 = &UNK_146640648;
  FUN_1458b6090(param_2 + 7);
  FUN_1458b6090(param_2 + 9);
  param_2[0xb] = 0x40a00000c28c0000;
  param_2[0xc] = 0x43fa000041a00000;
  param_2[0xd] = 0x3f40000040400000;
  return param_2;
}

