/* 142ac5e60 | Ghidra decompilation */

longlong FUN_142ac5e60(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_14170d0e0();
  *(undefined8 *)(param_2 + 0x6e0) = 0;
  *(undefined4 *)(param_2 + 0x6e8) = 0;
  *(undefined4 *)(param_2 + 0x700) = 0;
  *(undefined8 *)(param_2 + 0x6f0) = 0;
  *(undefined8 *)(param_2 + 0x6f8) = 0;
  return param_2;
}

