/* 1448cf220 | Ghidra decompilation */

undefined8 * FUN_1448cf220(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668e670;
  param_2[7] = 0;
  param_2[8] = 0;
  *(undefined8 *)((longlong)param_2 + 0x41) = 0;
  *(undefined8 *)((longlong)param_2 + 0x49) = 0;
  return param_2;
}

