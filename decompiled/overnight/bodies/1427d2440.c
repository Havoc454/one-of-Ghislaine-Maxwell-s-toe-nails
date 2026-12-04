/* 1427d2440 | Ghidra decompilation */

undefined8 * FUN_1427d2440(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658e0b0_14150e5f0();
  *param_2 = &UNK_1462f2450;
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined4 *)((longlong)param_2 + 0x24) = 0xffffffff;
  *(undefined1 *)(param_2 + 5) = 0;
  *(undefined8 *)((longlong)param_2 + 0x2c) = 0x10000000000;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 4;
  param_2[8] = 0;
  return param_2;
}

