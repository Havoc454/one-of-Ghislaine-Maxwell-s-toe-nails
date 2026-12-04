/* 142ac5b80 | Ghidra decompilation */

longlong FUN_142ac5b80(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_141972650();
  *(undefined8 *)(param_2 + 0x40) = 0;
  return param_2;
}

