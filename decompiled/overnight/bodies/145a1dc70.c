/* 145a1dc70 | Ghidra decompilation */

void FUN_145a1dc70(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465ffe70;
  param_2[2] = 0x43340000c3340000;
  param_2[3] = 0x4334000000000000;
  *(undefined1 *)(param_2 + 4) = 0;
  return;
}

