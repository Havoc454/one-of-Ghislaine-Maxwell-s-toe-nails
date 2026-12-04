/* 143bb7220 | Ghidra decompilation */

longlong FUN_143bb7220(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_143bb7260();
  *(undefined8 *)(param_2 + 0x20) = 0x7f7fffff7f7fffff;
  *(undefined8 *)(param_2 + 0x28) = 0xbf8000007f7fffff;
  *(undefined8 *)(param_2 + 0x30) = 0x7f7fffff7f7fffff;
  *(undefined8 *)(param_2 + 0x38) = 0xbf8000007f7fffff;
  return param_2;
}

