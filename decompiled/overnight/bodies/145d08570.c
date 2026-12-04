/* 145d08570 | Ghidra decompilation */

void FUN_145d08570(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14635f500;
  param_2[1] = &UNK_146351ad0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0xffffffff;
  *(undefined2 *)(param_2 + 6) = 0;
  *(undefined1 (*) [16])((longlong)param_2 + 0x1c) = ZEXT816(0);
  *(undefined1 (*) [16])((longlong)param_2 + 0x34) = SUB6416(ZEXT464(0xffffffff),0);
  *(undefined2 *)(param_2 + 9) = 0;
  return;
}

