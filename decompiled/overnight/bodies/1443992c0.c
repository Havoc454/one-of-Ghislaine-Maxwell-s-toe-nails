/* 1443992c0 | Ghidra decompilation */

void FUN_1443992c0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0xffff0003;
    *(undefined1 *)((longlong)param_2 + 0xc) = 1;
    *param_2 = &UNK_1465eec60;
    param_2[3] = 0;
    *(undefined4 *)(param_2 + 4) = 0;
    param_2[5] = 0;
    *(undefined4 *)(param_2 + 6) = 0;
  }
  return;
}

