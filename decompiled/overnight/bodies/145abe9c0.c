/* 145abe9c0 | Ghidra decompilation */

void FUN_145abe9c0(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0xffff0000;
  *(undefined1 *)((longlong)param_2 + 0xc) = 1;
  *param_2 = &UNK_14664b610;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined2 *)((longlong)param_2 + 0x14) = 1;
  *(undefined1 *)((longlong)param_2 + 0x16) = 1;
  *(undefined4 *)((longlong)param_2 + 0x17) = 0;
  *(undefined1 *)((longlong)param_2 + 0x1b) = 0;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0x427000003f4ccccd;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x3dcccccd;
  *(undefined4 *)((longlong)param_2 + 0x2c) = 500;
  return;
}

