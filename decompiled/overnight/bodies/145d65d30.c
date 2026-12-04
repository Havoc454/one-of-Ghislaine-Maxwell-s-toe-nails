/* 145d65d30 | Ghidra decompilation */

void FUN_145d65d30(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 == (undefined8 *)0x0) {
    return;
  }
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146477550;
  param_2[2] = 0x100000000;
  *(undefined2 *)(param_2 + 3) = 1;
  *(undefined8 *)((longlong)param_2 + 0x1c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x24) = 0x1d4c00000dac;
  *(undefined2 *)((longlong)param_2 + 0x2c) = 0;
  param_2[6] = 0x3f80000040400000;
  param_2[7] = 0xdac40a00000;
  *(undefined4 *)(param_2 + 8) = 0x1d4c;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0x3f00000042340000;
  *(undefined1 *)((longlong)param_2 + 0x4c) = 1;
  *(undefined1 *)(param_2 + 0xb) = 0;
  param_2[10] = 0xca21928e2da8d93a;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0x2ee0959fffc;
  *(undefined8 *)((longlong)param_2 + 100) = 0x9c4;
  return;
}

