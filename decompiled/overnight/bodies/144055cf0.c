/* 144055cf0 | Ghidra decompilation */

void FUN_144055cf0(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    *(undefined2 *)(param_2 + 1) = 0xffff;
    *(undefined1 *)((longlong)param_2 + 6) = 0xff;
    param_2[2] = 0xffffffff;
  }
  return;
}

