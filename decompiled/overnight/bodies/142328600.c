/* 142328600 | Ghidra decompilation */

void FUN_142328600(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1461ba920;
  *(undefined4 *)(param_2 + 1) = 0;
  *(undefined2 *)((longlong)param_2 + 0xc) = 0x100;
  *(undefined4 *)(param_2 + 2) = 3;
  *(undefined1 (*) [16])((longlong)param_2 + 0x14) = ZEXT816(0);
  *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  return;
}

