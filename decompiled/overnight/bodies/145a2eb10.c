/* 145a2eb10 | Ghidra decompilation */

void FUN_145a2eb10(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465fdd40;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x3f00000000000000;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x3e19999a3f733333;
  return;
}

