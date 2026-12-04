/* 1448cbc50 | Ghidra decompilation */

undefined8 * FUN_1448cbc50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668f260;
  *(undefined1 *)(param_2 + 7) = 1;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 1;
  return param_2;
}

