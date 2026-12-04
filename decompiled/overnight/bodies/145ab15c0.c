/* 145ab15c0 | Ghidra decompilation */

undefined8 * FUN_145ab15c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141483480();
  *param_2 = &UNK_14634e9a0;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0xffffffff;
  *(undefined2 *)(param_2 + 9) = 0;
  *(undefined8 *)((longlong)param_2 + 0x34) = 0;
  *(undefined8 *)((longlong)param_2 + 0x3c) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x4c) = SUB6416(ZEXT464(0xffffffff),0);
  return param_2;
}

