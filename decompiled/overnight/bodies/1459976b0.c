/* 1459976b0 | Ghidra decompilation */

undefined8 * FUN_1459976b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146647180_145b22c20();
  *param_2 = &UNK_1466471a0;
  FUN_145997700(param_2 + 0xb);
  *(undefined4 *)(param_2 + 0xc) = 0xfa;
  *(undefined2 *)((longlong)param_2 + 100) = 1;
  return param_2;
}

