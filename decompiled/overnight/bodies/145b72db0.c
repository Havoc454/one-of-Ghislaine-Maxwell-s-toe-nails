/* 145b72db0 | Ghidra decompilation */

undefined8 * FUN_145b72db0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_146640520;
  param_2[6] = 0x3dcccccd00000000;
  param_2[7] = 0;
  *(undefined4 *)(param_2 + 8) = 0;
  param_2[9] = 0x3f80000041200000;
  param_2[10] = 0x47c34f8040000000;
  *(undefined4 *)(param_2 + 0xb) = 0x3e3851ec;
  *(undefined1 *)((longlong)param_2 + 0x5c) = 0;
  param_2[0xc] = 0x3f80000047c34f80;
  *(undefined4 *)(param_2 + 0xd) = 0x3e3851ec;
  *(undefined1 *)((longlong)param_2 + 0x6c) = 0;
  param_2[0xe] = 0x3f80000041200000;
  *(undefined1 *)(param_2 + 0xf) = 0;
  *(undefined4 *)((longlong)param_2 + 0x7c) = 0x5dc;
  param_2[0x10] = 0x40a000003f800000;
  param_2[0x11] = 0x47c34f8042c80000;
  *(undefined2 *)(param_2 + 0x12) = 0;
  return param_2;
}

