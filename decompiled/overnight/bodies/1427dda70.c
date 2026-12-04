/* 1427dda70 | Ghidra decompilation */

undefined8 * FUN_1427dda70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658e0b0_14150e5f0();
  *param_2 = &UNK_1462f0c10;
  *(undefined4 *)(param_2 + 4) = 1;
  *(undefined1 *)((longlong)param_2 + 0x24) = 1;
  return param_2;
}

