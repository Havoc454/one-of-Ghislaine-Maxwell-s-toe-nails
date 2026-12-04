/* 14589d260 | Ghidra decompilation */

void FUN_14589d260(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146351ad0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0xffffffff;
  *(undefined2 *)(param_2 + 5) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x14) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x2c) = SUB6416(ZEXT464(0xffffffff),0);
  *(undefined2 *)(param_2 + 8) = 0;
  return;
}

