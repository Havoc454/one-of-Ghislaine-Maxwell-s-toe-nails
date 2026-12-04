/* 1427d5a60 | Ghidra decompilation */

undefined8 * FUN_1427d5a60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658e0b0_14150e5f0();
  *param_2 = &UNK_1462f1cc0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  return param_2;
}

