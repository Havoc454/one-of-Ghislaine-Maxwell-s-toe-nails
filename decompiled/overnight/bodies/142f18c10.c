/* 142f18c10 | Ghidra decompilation */

undefined8 * FUN_142f18c10(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14639e440_141787260();
  *param_2 = &UNK_14639e4a0;
  param_2[4] = 0;
  *(undefined4 *)(param_2 + 5) = 0;
  return param_2;
}

