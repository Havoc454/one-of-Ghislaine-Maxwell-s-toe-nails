/* 1459e0f30 | Ghidra decompilation */

undefined8 * FUN_1459e0f30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1459e0fc0();
  *param_2 = &UNK_1465d0040;
  *(undefined1 *)(param_2 + 10) = 0;
  param_2[0xe] = 0;
  *(undefined4 *)(param_2 + 0xf) = 0;
  *(undefined8 *)((longlong)param_2 + 0x54) = 0;
  *(undefined8 *)((longlong)param_2 + 0x5c) = 0;
  *(undefined1 *)(param_2 + 0xd) = 1;
  param_2[0x11] = 0;
  *(undefined4 *)(param_2 + 0x12) = 0;
  *(undefined1 *)(param_2 + 0x10) = 1;
  param_2[0x13] = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined1 (*) [32])(param_2 + 0x15) = ZEXT432(0);
  param_2[0x19] = 0xffffffff;
  *(undefined4 *)(param_2 + 0x1a) = 0xbf800000;
  return param_2;
}

