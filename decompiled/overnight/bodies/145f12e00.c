/* 145f12e00 | Ghidra decompilation */

void FUN_145f12e00(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0xffff0000;
    *(undefined1 *)((longlong)param_2 + 0xc) = 1;
    *param_2 = &UNK_14660d4f0;
    param_2[3] = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    param_2[5] = 0;
    *(undefined4 *)(param_2 + 6) = 0;
  }
  return;
}

