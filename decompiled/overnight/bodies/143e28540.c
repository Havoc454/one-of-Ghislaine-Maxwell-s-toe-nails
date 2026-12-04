/* 143e28540 | Ghidra decompilation */

void FUN_143e28540(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146559900;
  *(undefined1 (*) [32])(param_2 + 2) = ZEXT832(0);
  param_2[6] = 0;
  *(undefined1 (*) [16])(param_2 + 7) = SUB6416(ZEXT464(0x3f000000),0);
  return;
}

