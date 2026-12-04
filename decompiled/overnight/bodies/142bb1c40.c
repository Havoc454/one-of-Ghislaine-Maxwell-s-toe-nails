/* 142bb1c40 | Ghidra decompilation */

undefined8 * FUN_142bb1c40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14633d698_142bb1c80();
  *param_2 = &UNK_146339298;
  param_2[9] = 0;
  *(undefined4 *)(param_2 + 10) = 0;
  return param_2;
}

