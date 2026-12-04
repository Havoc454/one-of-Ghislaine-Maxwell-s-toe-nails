/* 1448bfe70 | Ghidra decompilation */

undefined8 * FUN_1448bfe70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1466921b0;
  FUN_1406ed810(param_2 + 1);
  *(undefined1 *)(param_2 + 4) = 0;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x3f80000000000000;
  return param_2;
}

