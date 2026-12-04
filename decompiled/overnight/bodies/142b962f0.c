/* 142b962f0 | Ghidra decompilation */

undefined8 * FUN_142b962f0(undefined8 *param_1)

{
  undefined8 *in_RAX;
  
  if (param_1 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14667a2e0_142115880();
  *param_1 = &UNK_14633b870;
  param_1[7] = 0x30;
  *(undefined1 *)(param_1 + 0x68) = 0;
  *(undefined1 *)(param_1 + 0x69) = 0;
  return param_1;
}

