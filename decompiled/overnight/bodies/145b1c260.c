/* 145b1c260 | Ghidra decompilation */

undefined8 * FUN_145b1c260(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *param_2 = &UNK_146645b10;
  FUN_145f24cc0(param_2 + 4);
  param_2[0x11] = 0xbf12d5e000000000;
  param_2[0x12] = 0xbf9c61a63f000000;
  *(undefined4 *)(param_2 + 0x13) = 0x3f9c61a6;
  *(undefined1 *)((longlong)param_2 + 0x9c) = 1;
  param_2[3] = 0xa54d1d66a54d1d66;
  return param_2;
}

