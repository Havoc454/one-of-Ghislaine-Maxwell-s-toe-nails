/* 1436786e0 | Ghidra decompilation */

undefined8 * FUN_1436786e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146484620_1402e5230();
  param_2[1] = 0;
  param_2[3] = 0;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 *)(param_2 + 2) = 1;
  *param_2 = &UNK_146485000;
  *(undefined1 *)(param_2 + 5) = 0;
  return param_2;
}

