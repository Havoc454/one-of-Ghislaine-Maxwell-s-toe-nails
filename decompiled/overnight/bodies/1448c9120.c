/* 1448c9120 | Ghidra decompilation */

undefined8 * FUN_1448c9120(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14668ff70_145b00d90();
  *param_2 = &UNK_14668ffa0;
  *(undefined1 *)(param_2 + 0xd) = 0;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0xbf800000;
  return param_2;
}

