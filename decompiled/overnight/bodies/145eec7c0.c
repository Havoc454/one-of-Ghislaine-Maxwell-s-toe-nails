/* 145eec7c0 | Ghidra decompilation */

void FUN_145eec7c0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    *(undefined4 *)(param_2 + 1) = 0xffff0001;
    *(undefined1 *)((longlong)param_2 + 0xc) = 1;
    *param_2 = &UNK_1464f6ad0;
    param_2[2] = 0x100000000;
  }
  return;
}

