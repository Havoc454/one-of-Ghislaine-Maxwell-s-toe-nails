/* 1427d45c0 | Ghidra decompilation */

undefined8 * FUN_1427d45c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658e0b0_14150e5f0();
  *param_2 = &UNK_1462f2160;
  *(undefined2 *)(param_2 + 4) = 0x101;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  FUN_141834470(param_2 + 5);
  return param_2;
}

