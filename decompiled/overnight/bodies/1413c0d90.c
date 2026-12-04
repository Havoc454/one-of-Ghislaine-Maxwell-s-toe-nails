/* 1413c0d90 | Ghidra decompilation */

longlong FUN_1413c0d90(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1413c0de0();
  FUN_1413c0de0(param_2 + 0x1c);
  FUN_1413c0de0(param_2 + 0x38);
  FUN_1413c0de0(param_2 + 0x54);
  *(undefined4 *)(param_2 + 0x70) = 0xbf800000;
  return param_2;
}

