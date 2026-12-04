/* 140d9ec60 | Ghidra decompilation */

void FUN_140d9ec60(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = 0x100000000;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined2 *)((longlong)param_2 + 0xc) = 0;
  *(undefined1 *)((longlong)param_2 + 0x11) = 0;
  return;
}

