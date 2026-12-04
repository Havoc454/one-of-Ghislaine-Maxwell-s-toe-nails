/* 14214a1c0 | Ghidra decompilation */

undefined8 * FUN_14214a1c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14671ce40_1406ed5e0();
  *param_2 = &UNK_14671ce60;
  *(undefined1 *)(param_2 + 0x28) = 0;
  param_2[0x29] = 0;
  param_2[0x2a] = 0;
  return param_2;
}

