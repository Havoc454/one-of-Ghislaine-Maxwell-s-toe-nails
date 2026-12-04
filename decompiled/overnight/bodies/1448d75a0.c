/* 1448d75a0 | Ghidra decompilation */

undefined8 * FUN_1448d75a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668c480;
  param_2[7] = 0;
  *(undefined2 *)(param_2 + 8) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x42) = 0;
  return param_2;
}

