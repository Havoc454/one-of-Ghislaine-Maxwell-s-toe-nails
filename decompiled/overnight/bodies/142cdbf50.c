/* 142cdbf50 | Ghidra decompilation */

undefined8 * FUN_142cdbf50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14634ee50_1458c6030();
  *param_2 = &UNK_14634ef40;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 0;
  return param_2;
}

