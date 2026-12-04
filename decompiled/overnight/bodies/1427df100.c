/* 1427df100 | Ghidra decompilation */

undefined8 * FUN_1427df100(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658e0b0_14150e5f0();
  *param_2 = &UNK_1462f0370;
  *(undefined2 *)(param_2 + 4) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x22) = 1;
  *(undefined8 *)((longlong)param_2 + 0x23) = 0;
  *(undefined1 *)((longlong)param_2 + 0x2b) = 0;
  return param_2;
}

