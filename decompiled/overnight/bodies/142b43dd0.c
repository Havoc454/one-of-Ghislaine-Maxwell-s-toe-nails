/* 142b43dd0 | Ghidra decompilation */

undefined8 * FUN_142b43dd0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463337e0_142b43b40();
  *param_2 = &UNK_146333840;
  param_2[0x16] = 0;
  *(undefined4 *)(param_2 + 0x17) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  return param_2;
}

