/* 145e48c00 | Ghidra decompilation */

void FUN_145e48c00(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465fde60;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x3f80000000000000;
  *(undefined2 *)((longlong)param_2 + 0x1c) = 0x101;
  return;
}

