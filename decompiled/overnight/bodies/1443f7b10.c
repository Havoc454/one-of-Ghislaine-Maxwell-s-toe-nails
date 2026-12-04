/* 1443f7b10 | Ghidra decompilation */

void FUN_1443f7b10(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0xffff0000;
    *(undefined1 *)((longlong)param_2 + 0xc) = 1;
    *param_2 = &UNK_1466192d0;
    *(undefined4 *)((longlong)param_2 + 0x14) = 0;
  }
  return;
}

