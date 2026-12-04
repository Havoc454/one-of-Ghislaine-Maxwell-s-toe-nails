/* 1443518b0 | Ghidra decompilation */

undefined8 * FUN_1443518b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_140ecffd0();
  *param_2 = &UNK_1465e5da0;
  FUN_14062fcb0(param_2 + 2);
  *(undefined2 *)(param_2 + 7) = 0x100;
  return param_2;
}

