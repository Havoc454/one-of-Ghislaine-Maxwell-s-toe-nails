/* 1448d20a0 | Ghidra decompilation */

undefined8 * FUN_1448d20a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14668db30_1458d0110();
  *param_2 = &UNK_14668db60;
  *(undefined4 *)(param_2 + 0xe) = 0x3e000000;
  param_2[0xf] = &UNK_146720420;
  *(undefined4 *)(param_2 + 0x10) = 0;
  return param_2;
}

