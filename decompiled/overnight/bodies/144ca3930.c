/* 144ca3930 | Ghidra decompilation */

undefined8 * FUN_144ca3930(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14671d490_1459158a0();
  *param_2 = &UNK_14671d5e0;
  *(undefined1 *)(param_2 + 6) = 0;
  param_2[7] = &UNK_146720420;
  *(undefined4 *)(param_2 + 8) = 0;
  return param_2;
}

