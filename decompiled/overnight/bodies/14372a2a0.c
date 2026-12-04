/* 14372a2a0 | Ghidra decompilation */

void FUN_14372a2a0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0xffff0000;
    *(undefined1 *)((longlong)param_2 + 0xc) = 1;
    *param_2 = &UNK_1464f1950;
    *(undefined4 *)(param_2 + 2) = 0;
  }
  return;
}

