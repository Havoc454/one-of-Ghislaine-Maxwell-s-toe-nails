/* 142dd10a0 | Ghidra decompilation */

undefined8 * FUN_142dd10a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419351c0();
  *param_2 = &UNK_146380220;
  *(undefined4 *)((longlong)param_2 + 0x84) = 0;
  *(undefined1 *)(param_2 + 0x11) = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  *(undefined1 *)(param_2 + 0x10) = 0;
  *(undefined8 *)((longlong)param_2 + 0x8c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0;
  *(undefined8 *)((longlong)param_2 + 0x95) = 0;
  *(undefined8 *)((longlong)param_2 + 0x9d) = 0;
  param_2[0x15] = 0x4120000040a00000;
  *(undefined4 *)(param_2 + 0x16) = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  *(undefined8 *)((longlong)param_2 + 0xc1) = 0;
  *(undefined8 *)((longlong)param_2 + 0xc9) = 0;
  return param_2;
}

