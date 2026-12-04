/* 145a6b2a0 | Ghidra decompilation */

void FUN_145a6b2a0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_146642e40;
  param_2[2] = 0xdac138827102710;
  *(undefined4 *)(param_2 + 3) = 0x40a00000;
  *(undefined2 *)((longlong)param_2 + 0x1c) = 0x101;
  *(undefined1 *)((longlong)param_2 + 0x1e) = 1;
  return;
}

