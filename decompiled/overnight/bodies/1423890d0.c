/* 1423890d0 | Ghidra decompilation */

void FUN_1423890d0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0;
    param_2[2] = 0;
    *(undefined4 *)(param_2 + 3) = 0;
    *param_2 = &UNK_1461cc340;
    *(undefined4 *)(param_2 + 4) = 0;
    *(undefined1 (*) [16])(param_2 + 5) = ZEXT816(0);
  }
  return;
}

