/* 141712f70 | Ghidra decompilation */

undefined8 * FUN_141712f70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1414dc500();
  *param_2 = &UNK_1465ce8b8;
  param_2[3] = 0;
  param_2[4] = 0;
  *(undefined8 *)((longlong)param_2 + 0x25) = 0;
  FUN_141712fe0(param_2 + 6);
  FUN_141713000(param_2 + 8);
  FUN_141713000(param_2 + 0xb);
  FUN_1415980f0(param_2 + 0xe);
  return param_2;
}

