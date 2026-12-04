/* 1429cb780 | Ghidra decompilation */

longlong FUN_1429cb780(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 0x84) = 0;
  *(undefined1 (*) [32])(param_2 + 0x2c) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 0x3c) = ZEXT832(0);
  return param_2;
}

