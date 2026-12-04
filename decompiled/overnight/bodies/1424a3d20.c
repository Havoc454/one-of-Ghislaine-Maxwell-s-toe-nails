/* 1424a3d20 | Ghidra decompilation */

longlong FUN_1424a3d20(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1409f4410();
  *(undefined4 *)(param_2 + 0x10) = 0;
  return param_2;
}

