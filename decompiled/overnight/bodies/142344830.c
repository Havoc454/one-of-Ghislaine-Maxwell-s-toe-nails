/* 142344830 | Ghidra decompilation */

undefined8 * FUN_142344830(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b4dc0_1416f7080();
  *(undefined4 *)(param_2 + 10) = 0;
  param_2[0xb] = 0;
  param_2[9] = &UNK_146317120;
  *param_2 = &UNK_1461bb740;
  param_2[1] = &UNK_1461bb6f0;
  param_2[2] = &UNK_1461bb700;
  param_2[3] = &UNK_1461bb710;
  param_2[4] = &UNK_1461bb720;
  param_2[5] = &UNK_1461bb730;
  return param_2;
}

