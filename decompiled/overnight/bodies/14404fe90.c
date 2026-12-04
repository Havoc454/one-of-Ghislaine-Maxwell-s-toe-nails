/* 14404fe90 | Ghidra decompilation */

void FUN_14404fe90(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    *(undefined2 *)(param_2 + 0x11) = 0xffff;
    *(undefined1 *)((longlong)param_2 + 0x46) = 0xff;
    param_2[0x12] = 0xffffffff;
  }
  return;
}

