/* 144088fa0 | Ghidra decompilation */

undefined8 * FUN_144088fa0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146209118_144da6330();
  param_2[2] = 0;
  param_2[3] = 0;
  *param_2 = &UNK_1465a3240;
  param_2[4] = 1;
  *(undefined1 *)(param_2 + 5) = 0;
  return param_2;
}

