/* 1427e8060 | Ghidra decompilation */

undefined8 * FUN_1427e8060(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658e0b0_14150e5f0();
  *param_2 = &UNK_1462ed470;
  param_2[4] = 0x3f80000000000001;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0;
  param_2[5] = 0;
  *(undefined2 *)(param_2 + 6) = 0;
  return param_2;
}

