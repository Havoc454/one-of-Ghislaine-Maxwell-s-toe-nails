/* 142cb5620 | Ghidra decompilation */

undefined8 * FUN_142cb5620(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146353ba0_141738700();
  *param_2 = &UNK_146353ac0;
  param_2[0xc] = 0;
  *(undefined4 *)(param_2 + 0xd) = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  return param_2;
}

