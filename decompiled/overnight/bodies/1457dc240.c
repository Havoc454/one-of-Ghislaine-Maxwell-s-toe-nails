/* 1457dc240 | Ghidra decompilation */

longlong FUN_1457dc240(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1457dc270();
  *(undefined4 *)(param_2 + 0x2c) = 0x3f800000;
  return param_2;
}

