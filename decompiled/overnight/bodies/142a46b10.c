/* 142a46b10 | Ghidra decompilation */

longlong FUN_142a46b10(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1459f7c40(param_2 + 0x40);
  FUN_1459f7c40(param_2 + 0x78);
  FUN_1459f7c40(param_2 + 0xb0);
  FUN_1459f7c40(param_2 + 0xe8);
  *(undefined4 *)(param_2 + 0x120) = 0;
  *(undefined1 *)(param_2 + 0x157) = 0;
  *(undefined4 *)(param_2 + 0x138) = 0;
  *(undefined8 *)(param_2 + 0x128) = 0;
  *(undefined8 *)(param_2 + 0x130) = 0;
  *(undefined8 *)(param_2 + 0x13f) = 0;
  *(undefined8 *)(param_2 + 0x147) = 0;
  *(undefined8 *)(param_2 + 0x14c) = 0;
  return param_2;
}

