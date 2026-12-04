/* 142a47fb0 | Ghidra decompilation */

void FUN_142a47fb0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = &UNK_14631a150;
    *(undefined4 *)(param_2 + 1) = 0x3f800000;
    *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
    *(undefined1 (*) [16])((longlong)param_2 + 0xc) = ZEXT816(0);
  }
  return;
}

