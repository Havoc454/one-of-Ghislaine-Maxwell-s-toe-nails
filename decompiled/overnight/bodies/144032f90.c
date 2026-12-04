/* 144032f90 | Ghidra decompilation */

undefined8 * FUN_144032f90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658df30_1416bec00();
  *param_2 = &UNK_14658dff0;
  *(undefined1 *)(param_2 + 2) = 0;
  return param_2;
}

