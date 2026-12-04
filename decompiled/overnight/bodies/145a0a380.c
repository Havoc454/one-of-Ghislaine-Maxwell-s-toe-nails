/* 145a0a380 | Ghidra decompilation */

undefined8 * FUN_145a0a380(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14634ee50_1458c6030();
  *param_2 = &UNK_14634f030;
  *(undefined4 *)(param_2 + 6) = 0;
  return param_2;
}

