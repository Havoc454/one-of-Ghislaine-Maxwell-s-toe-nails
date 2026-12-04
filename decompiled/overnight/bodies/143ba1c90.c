/* 143ba1c90 | Ghidra decompilation */

undefined8 * FUN_143ba1c90(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141755250();
  *param_2 = &UNK_146530210;
  *(undefined4 *)(param_2 + 0x12) = 0x7f7fffff;
  *(undefined4 *)((longlong)param_2 + 300) = 0xffffffff;
  *(undefined2 *)(param_2 + 0x26) = 0xffff;
  return param_2;
}

