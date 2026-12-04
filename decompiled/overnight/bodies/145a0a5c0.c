/* 145a0a5c0 | Ghidra decompilation */

void FUN_145a0a5c0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463e21f0;
  *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
  *(undefined2 *)(param_2 + 5) = 0;
  *(undefined4 *)((longlong)param_2 + 0x2a) = 0xff;
  return;
}

