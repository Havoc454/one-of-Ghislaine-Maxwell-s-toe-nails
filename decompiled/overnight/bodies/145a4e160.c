/* 145a4e160 | Ghidra decompilation */

void FUN_145a4e160(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_1465c6540;
  *(undefined1 *)(param_2 + 2) = 0;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0x8451f94f00000001;
  *(undefined4 *)((longlong)param_2 + 0x1c) = 0;
  return;
}

