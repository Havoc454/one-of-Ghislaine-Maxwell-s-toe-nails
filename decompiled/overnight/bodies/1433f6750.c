/* 1433f6750 | Ghidra decompilation */

longlong FUN_1433f6750(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140fd6e90();
  *(undefined4 *)(param_2 + 0x24) = 4;
  return param_2;
}

