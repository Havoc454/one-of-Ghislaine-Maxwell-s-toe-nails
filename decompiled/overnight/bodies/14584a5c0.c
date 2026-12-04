/* 14584a5c0 | Ghidra decompilation */

longlong FUN_14584a5c0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_145866790();
  *(undefined4 *)(param_2 + 8) = 0x3f800000;
  return param_2;
}

