/* 145a364a0 | Ghidra decompilation */

undefined8 * FUN_145a364a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14647cf90_14584c9d0();
  *param_2 = &UNK_14647cfd0;
  param_2[4] = 0;
  *(undefined2 *)(param_2 + 5) = 0x100;
  return param_2;
}

