/* 1423880d0 | Ghidra decompilation */

void FUN_1423880d0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    param_2[10] = 0;
    *(undefined1 *)(param_2 + 0xb) = 0;
    *(undefined4 *)(param_2 + 9) = 0;
    *(undefined1 (*) [32])(param_2 + 1) = ZEXT832(0);
    *(undefined1 (*) [32])(param_2 + 5) = ZEXT832(0);
    *param_2 = &UNK_1461cc4c0;
  }
  return;
}

