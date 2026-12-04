/* 145eeee10 | Ghidra decompilation */

void FUN_145eeee10(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    param_2[1] = 0xffffffff;
    *param_2 = &UNK_1464edfb0;
    *(undefined8 *)((longlong)param_2 + 0x4c) = 0;
    *(undefined8 *)((longlong)param_2 + 0x54) = 0xffffffff00000000;
    *(undefined2 *)(param_2 + 0xe) = 0;
    *(undefined1 (*) [16])((longlong)param_2 + 0x5c) = ZEXT816(0);
    *(undefined1 (*) [16])((longlong)param_2 + 0x74) = SUB6416(ZEXT464(0xffffffff),0);
  }
  return;
}

