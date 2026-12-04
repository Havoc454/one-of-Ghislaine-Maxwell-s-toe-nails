/* 143a958c0 | Ghidra decompilation */

longlong FUN_143a958c0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_145801370();
  *(undefined2 *)(param_2 + 8) = 0x100;
  return param_2;
}

