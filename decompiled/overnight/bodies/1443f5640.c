/* 1443f5640 | Ghidra decompilation */

void FUN_1443f5640(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0xffff0000;
    *(undefined1 *)((longlong)param_2 + 0xc) = 1;
    *param_2 = &UNK_14661a410;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0;
    *(undefined1 (*) [16])((longlong)param_2 + 0x14) = ZEXT816(0);
  }
  return;
}

