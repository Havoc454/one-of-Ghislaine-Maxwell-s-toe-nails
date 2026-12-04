/* 14235f360 | Ghidra decompilation */

undefined8 * FUN_14235f360(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461bff60_1419738f0();
  *param_2 = &UNK_1461bff80;
  param_2[8] = 0x3f80000000000000;
  *(undefined4 *)(param_2 + 9) = 0x41f00000;
  *(undefined2 *)((longlong)param_2 + 0x4c) = 0x100;
  return param_2;
}

