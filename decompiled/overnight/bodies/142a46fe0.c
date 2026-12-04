/* 142a46fe0 | Ghidra decompilation */

void FUN_142a46fe0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0xbf800000;
    *(undefined2 *)((longlong)param_2 + 0x14) = 0;
    param_2[3] = 0xe21d2ebd00000000;
    *(undefined4 *)(param_2 + 4) = 0x3f000000;
    *(undefined1 *)((longlong)param_2 + 0x24) = 0;
    *param_2 = &UNK_14631a4d0;
  }
  return;
}

