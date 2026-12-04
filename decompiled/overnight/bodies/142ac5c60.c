/* 142ac5c60 | Ghidra decompilation */

longlong FUN_142ac5c60(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_14170d0e0();
  *(undefined4 *)(param_2 + 0x6e0) = 0;
  *(undefined1 *)(param_2 + 0x6e4) = 0;
  return param_2;
}

