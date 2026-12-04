/* 142a960b0 | Ghidra decompilation */

longlong FUN_142a960b0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140cab6e0();
  *(undefined4 *)(param_2 + 0x20) = 0;
  return param_2;
}

