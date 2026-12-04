/* 1432e37e0 | Ghidra decompilation */

void FUN_1432e37e0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463df910;
  *(undefined1 *)(param_2 + 1) = 0;
  param_2[2] = 0;
  *(undefined2 *)(param_2 + 3) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined1 (*) [16])(param_2 + 5) = ZEXT816(0);
  *(undefined4 *)(param_2 + 7) = 0xffffffff;
  *(undefined2 *)((longlong)param_2 + 0x3c) = 0;
  param_2[8] = 0;
  *(undefined8 *)((longlong)param_2 + 0x47) = 0;
  return;
}

