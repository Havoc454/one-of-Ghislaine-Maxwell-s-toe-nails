/* 144399140 | Ghidra decompilation */

void FUN_144399140(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0xffff0003;
    *(undefined1 *)((longlong)param_2 + 0xc) = 1;
    *param_2 = &UNK_1465eed20;
    *(undefined1 (*) [16])((longlong)param_2 + 0x14) = ZEXT816(0);
  }
  return;
}

