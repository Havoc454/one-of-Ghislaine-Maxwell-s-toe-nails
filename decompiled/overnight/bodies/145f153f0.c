/* 145f153f0 | Ghidra decompilation */

void FUN_145f153f0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0xffff0000;
    *(undefined1 *)((longlong)param_2 + 0xc) = 1;
    *param_2 = &UNK_146606650;
    *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
    *(undefined4 *)((longlong)param_2 + 0x24) = 0;
  }
  return;
}

