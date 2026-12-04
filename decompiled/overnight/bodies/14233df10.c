/* 14233df10 | Ghidra decompilation */

undefined8 * FUN_14233df10(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  *param_2 = &UNK_1461b6690;
  param_2[1] = &UNK_1461b6728;
  param_2[2] = &UNK_1461b6738;
  param_2[3] = &UNK_1461b6748;
  param_2[4] = &UNK_1461b6758;
  param_2[5] = &UNK_1461b6768;
  *(undefined2 *)(param_2 + 8) = 0x100;
  *(undefined1 *)((longlong)param_2 + 0x42) = 1;
  *(undefined8 *)((longlong)param_2 + 0x44) = 0;
  *(undefined8 *)((longlong)param_2 + 0x4c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0xffffffff00000000;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  *(undefined4 *)(param_2 + 0xe) = 0x447a0000;
  *(undefined8 *)((longlong)param_2 + 0x7c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x84) = 0;
  *(undefined4 *)((longlong)param_2 + 0x8c) = 0;
  return param_2;
}

