/* 1459a8810 | Ghidra decompilation */

undefined8 * FUN_1459a8810(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141788d50();
  *param_2 = &UNK_14634a4d8;
  param_2[2] = 0;
  FUN_1459a8880(param_2 + 3);
  *(undefined1 *)((longlong)param_2 + 0x5c) = 0;
  FUN_1459a88b0(param_2 + 0xc);
  FUN_1457d8d30(param_2 + 0x15);
  param_2[0x16] = 0;
  return param_2;
}

