/* 1448cb970 | Ghidra decompilation */

undefined8 * FUN_1448cb970(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668f290;
  *(undefined2 *)(param_2 + 7) = 0;
  *(undefined1 *)((longlong)param_2 + 0x3a) = 0;
  return param_2;
}

