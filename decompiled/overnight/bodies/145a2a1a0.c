/* 145a2a1a0 | Ghidra decompilation */

void FUN_145a2a1a0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *param_2 = &UNK_1463d62f0;
  *(undefined2 *)(param_2 + 1) = 1;
  *(undefined1 *)((longlong)param_2 + 10) = 0;
  *(undefined8 *)((longlong)param_2 + 0xc) = 0xbf8000003f800000;
  *(undefined4 *)((longlong)param_2 + 0x14) = 0xad22c02;
  return;
}

