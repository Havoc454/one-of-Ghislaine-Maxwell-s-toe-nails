/* 1427eaba0 | Ghidra decompilation */

undefined8 * FUN_1427eaba0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1462ece30_1459861a0();
  *param_2 = &UNK_1462eca20;
  InitObject_VTable_1462f3fc0_145b68f40(param_2 + 10);
  *(undefined4 *)(param_2 + 0xf) = 0;
  *(undefined1 *)((longlong)param_2 + 0x7c) = 0;
  return param_2;
}

