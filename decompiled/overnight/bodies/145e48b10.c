/* 145e48b10 | Ghidra decompilation */

void FUN_145e48b10(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_1465fe2e0;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined2 *)((longlong)param_2 + 0x24) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x26) = 0;
  *(undefined1 *)((longlong)param_2 + 0x2e) = 0;
  *(undefined2 *)((longlong)param_2 + 0x2c) = 0;
  *(undefined4 *)(param_2 + 5) = 0x36c1f20f;
  return;
}

