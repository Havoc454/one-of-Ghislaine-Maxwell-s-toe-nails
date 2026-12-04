/* 145cebaf0 | Ghidra decompilation */

undefined8 * FUN_145cebaf0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146325730_140f9ea60();
  *param_2 = &UNK_146325770;
  *(undefined4 *)(param_2 + 5) = 0;
  *(undefined2 *)((longlong)param_2 + 0x2c) = 0x101;
  return param_2;
}

