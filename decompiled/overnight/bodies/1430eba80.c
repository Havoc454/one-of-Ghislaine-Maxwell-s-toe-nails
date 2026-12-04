/* 1430eba80 | Ghidra decompilation */

void FUN_1430eba80(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0;
  param_2[2] = &UNK_1463ff400;
  *(undefined4 *)((longlong)param_2 + 0x34) = 0;
  *(undefined1 (*) [16])(param_2 + 3) = ZEXT816(0);
  return;
}

