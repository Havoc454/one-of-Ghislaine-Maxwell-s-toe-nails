/* 145a1ae50 | Ghidra decompilation */

undefined8 * FUN_145a1ae50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146640178_145a1aea0();
  *param_2 = &UNK_146640530;
  param_2[0x68] = 0x3f80000047c34f80;
  *(undefined1 *)(param_2 + 0x69) = 0;
  return param_2;
}

