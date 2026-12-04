/* 142ac5b30 | Ghidra decompilation */

longlong FUN_142ac5b30(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_141972630();
  FUN_141972630(param_2 + 0x50);
  FUN_141972630(param_2 + 0xa0);
  FUN_141972630(param_2 + 0xf0);
  *(undefined4 *)(param_2 + 0x140) = 0;
  *(undefined8 *)(param_2 + 0x150) = 0;
  *(undefined2 *)(param_2 + 0x158) = 0;
  return param_2;
}

