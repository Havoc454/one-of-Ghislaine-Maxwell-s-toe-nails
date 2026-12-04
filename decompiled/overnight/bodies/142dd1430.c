/* 142dd1430 | Ghidra decompilation */

undefined8 * FUN_142dd1430(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419351c0();
  *param_2 = &UNK_1463801f0;
  param_2[0x16] = 0;
  *(undefined4 *)(param_2 + 0x17) = 0;
  param_2[0x18] = 0;
  *(undefined4 *)(param_2 + 0x19) = 0;
  param_2[0x1a] = 0;
  *(undefined4 *)(param_2 + 0x1b) = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  *(undefined8 *)((longlong)param_2 + 0x8c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x94) = 0;
  *(undefined8 *)((longlong)param_2 + 0x9c) = 0;
  *(undefined8 *)((longlong)param_2 + 0xa4) = 0;
  *(undefined1 (*) [16])(param_2 + 0x1c) = ZEXT416(0);
  param_2[0x1e] = 0x42c80000;
  param_2[0x1f] = 1;
  return param_2;
}

