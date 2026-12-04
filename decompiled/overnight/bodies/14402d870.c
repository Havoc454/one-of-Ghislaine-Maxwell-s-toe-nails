/* 14402d870 | Ghidra decompilation */

undefined8 * FUN_14402d870(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658ec90_1416f2e50();
  *param_2 = &UNK_14658ed80;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  return param_2;
}

