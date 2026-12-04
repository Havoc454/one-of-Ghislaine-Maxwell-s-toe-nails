/* 14237a700 | Ghidra decompilation */

undefined8 * FUN_14237a700(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141a0d850();
  *param_2 = &UNK_1461ca240;
  param_2[1] = 0;
  *(undefined8 *)((longlong)param_2 + 0xd) = 0;
  return param_2;
}

