/* 1440513a0 | Ghidra decompilation */

void FUN_1440513a0(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    *(undefined2 *)(param_2 + 3) = 0xffff;
    *(undefined1 *)((longlong)param_2 + 0xe) = 0xff;
    param_2[4] = 0xffffffff;
  }
  return;
}

