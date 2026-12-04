/* 145e48b00 | Ghidra decompilation */

void FUN_145e48b00(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_1465fe340;
  *(undefined4 *)(param_2 + 3) = 0;
  *(undefined1 (*) [32])(param_2 + 4) = ZEXT832(0);
  *(undefined4 *)(param_2 + 8) = 0x1010101;
  *(undefined2 *)((longlong)param_2 + 0x44) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x46) = 0;
  *(undefined1 *)((longlong)param_2 + 0x4c) = 0;
  *(undefined4 *)(param_2 + 9) = 0x36c1f20f;
  return;
}

