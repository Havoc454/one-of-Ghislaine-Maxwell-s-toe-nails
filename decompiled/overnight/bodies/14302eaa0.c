/* 14302eaa0 | Ghidra decompilation */

longlong FUN_14302eaa0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140df0f60();
  *(undefined4 *)(param_2 + 0x50) = 0xffffffff;
  *(undefined8 *)(param_2 + 0x78) = 0;
  *(undefined4 *)(param_2 + 0x80) = 0;
  *(undefined8 *)(param_2 + 0x54) = 0;
  *(undefined8 *)(param_2 + 0x5c) = 0;
  *(undefined8 *)(param_2 + 100) = 0;
  *(undefined8 *)(param_2 + 0x6c) = 0;
  *(undefined4 *)(param_2 + 0x88) = 0x3f800000;
  *(undefined8 *)(param_2 + 0xa0) = 0xbf80000000000000;
  *(undefined1 (*) [16])(param_2 + 0x90) = ZEXT816(0);
  *(undefined8 *)(param_2 + 0xa8) = 0;
  *(undefined8 *)(param_2 + 0xb0) = 0;
  *(undefined8 *)(param_2 + 0xb8) = 0;
  *(undefined8 *)(param_2 + 0xc0) = 0;
  return param_2;
}

