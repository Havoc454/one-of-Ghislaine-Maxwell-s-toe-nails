/* 144cadf40 | Ghidra decompilation */

undefined8 * FUN_144cadf40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1467201e8_144caddf0();
  *param_2 = &UNK_1467201f8;
  *(undefined4 *)(param_2 + 3) = 0xbf800000;
  *(undefined2 *)((longlong)param_2 + 0x1c) = 1;
  return param_2;
}

