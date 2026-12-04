/* 1427dc260 | Ghidra decompilation */

undefined8 * FUN_1427dc260(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658e6c0_1419bd150();
  *param_2 = &UNK_1462f1330;
  *(undefined4 *)(param_2 + 4) = 0;
  *(undefined1 *)((longlong)param_2 + 0x24) = 1;
  return param_2;
}

