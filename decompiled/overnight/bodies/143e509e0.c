/* 143e509e0 | Ghidra decompilation */

longlong FUN_143e509e0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  *(undefined8 *)(param_2 + 0x148) = 0;
  *(undefined4 *)(param_2 + 0x150) = 0;
  *(undefined8 *)(param_2 + 0x158) = 0;
  *(undefined4 *)(param_2 + 0x160) = 0;
  FUN_143e50aa0();
  return param_2;
}

