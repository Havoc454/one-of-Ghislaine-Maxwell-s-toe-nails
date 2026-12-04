/* 145cebae0 | Ghidra decompilation */

undefined8 * FUN_145cebae0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146325730_140f9ea60();
  *param_2 = &UNK_1463257b0;
  param_2[5] = 0x300000000;
  *(undefined4 *)(param_2 + 6) = 0x3d4ccccd;
  *(undefined1 *)((longlong)param_2 + 0x34) = 1;
  return param_2;
}

