/* 1427d2830 | Ghidra decompilation */

longlong FUN_1427d2830(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1413b9460();
  *(undefined8 *)(param_2 + 0x110) = 0;
  *(undefined8 *)(param_2 + 0x118) = 0;
  *(undefined8 *)(param_2 + 0x11f) = 0x101000100000000;
  return param_2;
}

