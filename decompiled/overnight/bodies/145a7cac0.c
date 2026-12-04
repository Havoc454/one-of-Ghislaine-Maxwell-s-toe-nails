/* 145a7cac0 | Ghidra decompilation */

void FUN_145a7cac0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465cf670;
  param_2[2] = 0x3f52415700000000;
  param_2[3] = 0xbf80000000000001;
  param_2[4] = 0x461c3c00d0d0d284;
  *(undefined4 *)(param_2 + 5) = 0xbed2e874;
  return;
}

