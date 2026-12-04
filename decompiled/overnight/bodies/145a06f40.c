/* 145a06f40 | Ghidra decompilation */

undefined8 * FUN_145a06f40(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14668eec8_145a06f90();
  *param_2 = &UNK_14668eed8;
  *(undefined4 *)((longlong)param_2 + 0x44) = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  *(undefined2 *)(param_2 + 8) = 0;
  return param_2;
}

