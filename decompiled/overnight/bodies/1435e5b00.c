/* 1435e5b00 | Ghidra decompilation */

longlong FUN_1435e5b00(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  *(undefined1 (*) [16])(param_2 + 8) = ZEXT816(0);
  *(undefined4 *)(param_2 + 0x18) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x40) = 0xffffffff;
  FUN_14164a6b0();
  return param_2;
}

