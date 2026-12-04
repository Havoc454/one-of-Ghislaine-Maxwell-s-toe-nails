/* 145ab1560 | Ghidra decompilation */

undefined8 * FUN_145ab1560(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141483480();
  *param_2 = &UNK_14635d3b0;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 0xffffffff;
  *(undefined2 *)((longlong)param_2 + 0x44) = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  *(undefined1 (*) [16])(param_2 + 9) = SUB6416(ZEXT464(0xffffffff),0);
  return param_2;
}

