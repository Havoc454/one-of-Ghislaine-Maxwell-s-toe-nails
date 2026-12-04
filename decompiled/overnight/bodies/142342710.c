/* 142342710 | Ghidra decompilation */

undefined8 * FUN_142342710(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b53f0_142342c30();
  *(undefined4 *)(param_2 + 10) = 0;
  param_2[0xb] = 0;
  param_2[9] = &UNK_146317120;
  *param_2 = &UNK_1461bdb70;
  param_2[1] = &UNK_1461bdb18;
  param_2[2] = &UNK_1461bdb28;
  param_2[3] = &UNK_1461bdb38;
  param_2[4] = &UNK_1461bdb48;
  param_2[5] = &UNK_1461bdb58;
  return param_2;
}

