/* 144031e90 | Ghidra decompilation */

undefined8 * FUN_144031e90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658ea00_1457f7150();
  *param_2 = &UNK_14658e930;
  *(undefined1 *)(param_2 + 5) = 1;
  return param_2;
}

