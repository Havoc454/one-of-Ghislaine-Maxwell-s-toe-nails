/* 145a7cab0 | Ghidra decompilation */

void FUN_145a7cab0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465cf6d0;
  param_2[2] = 0x3f52415700000000;
  param_2[3] = 0xbf80000000000001;
  param_2[4] = 0x461c3c006d06b37e;
  *(undefined4 *)(param_2 + 5) = 0x7d0c143c;
  return;
}

