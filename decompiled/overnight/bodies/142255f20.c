/* 142255f20 | Ghidra decompilation */

undefined8 * FUN_142255f20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146196030_141cf04b0();
  *param_2 = &UNK_146195ed0;
  param_2[0x1d] = 0;
  *(undefined2 *)(param_2 + 0x1e) = 0;
  return param_2;
}

