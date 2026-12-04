/* 143094a10 | Ghidra decompilation */

void FUN_143094a10(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_1463c8f70;
  *(undefined1 (*) [16])(param_2 + 2) = ZEXT816(0);
  return;
}

