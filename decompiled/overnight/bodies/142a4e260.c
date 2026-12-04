/* 142a4e260 | Ghidra decompilation */

longlong FUN_142a4e260(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_141035760();
  *(undefined1 *)(param_2 + 0x5c) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(undefined8 *)(param_2 + 0x70) = 0;
  return param_2;
}

