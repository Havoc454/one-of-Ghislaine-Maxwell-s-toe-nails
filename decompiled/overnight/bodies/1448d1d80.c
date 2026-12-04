/* 1448d1d80 | Ghidra decompilation */

undefined8 * FUN_1448d1d80(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14668db98;
  param_2[1] = &UNK_146720420;
  *(undefined4 *)(param_2 + 2) = 0;
  InitObject_VTable_1466946f0_145ae8c20(param_2 + 3);
  *(undefined1 *)(param_2 + 0x12) = 0;
  return param_2;
}

