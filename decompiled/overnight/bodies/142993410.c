/* 142993410 | Ghidra decompilation */

void FUN_142993410(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_14630a860;
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *(undefined4 *)(param_2 + 3) = 0x10001;
  *(undefined1 *)((longlong)param_2 + 0x1c) = 0;
  return;
}

