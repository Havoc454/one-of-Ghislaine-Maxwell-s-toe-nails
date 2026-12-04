/* 1427ef190 | Ghidra decompilation */

undefined8 * FUN_1427ef190(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658e0b0_14150e5f0();
  *param_2 = &UNK_1462ec290;
  *(undefined4 *)(param_2 + 4) = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[5] = &UNK_146317120;
  *(undefined1 *)(param_2 + 8) = 1;
  FUN_141502c50(param_2 + 9);
  FUN_1413b9460(param_2 + 0xb);
  return param_2;
}

