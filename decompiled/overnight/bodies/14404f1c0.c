/* 14404f1c0 | Ghidra decompilation */

void FUN_14404f1c0(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    *(undefined2 *)(param_2 + 6) = 0xffff;
    *(undefined1 *)((longlong)param_2 + 0x1a) = 0xff;
    param_2[7] = 0xffffffff;
  }
  return;
}

