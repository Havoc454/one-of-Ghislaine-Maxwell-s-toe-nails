/* 144033ed0 | Ghidra decompilation */

undefined8 * FUN_144033ed0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461ade40_141482190();
  *(undefined4 *)(param_2 + 3) = 1;
  *param_2 = &UNK_146568470;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  param_2[6] = 0;
  *(undefined4 *)(param_2 + 7) = 0;
  param_2[8] = 0;
  *(undefined4 *)(param_2 + 9) = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  return param_2;
}

