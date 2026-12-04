/* 144052830 | Ghidra decompilation */

void FUN_144052830(undefined8 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
    *(undefined8 *)(param_2 + 4) = 0;
    param_2[6] = 0;
    *(undefined1 *)(param_2 + 2) = 1;
    *(undefined2 *)(param_2 + 8) = 0xffff;
    *(undefined1 *)((longlong)param_2 + 0x22) = 0xff;
    param_2[9] = 0xffffffff;
    *(undefined8 *)(param_2 + 0x14) = 0;
    param_2[0x16] = 0;
  }
  return;
}

