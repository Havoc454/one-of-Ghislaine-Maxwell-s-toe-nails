/* 145cf3ca0 | Ghidra decompilation */

void FUN_145cf3ca0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_146535fb0;
  param_2[1] = 0xffffffff00000000;
  *(undefined4 *)(param_2 + 2) = 0xffffffff;
  *(undefined1 *)((longlong)param_2 + 0x14) = 0;
  return;
}

