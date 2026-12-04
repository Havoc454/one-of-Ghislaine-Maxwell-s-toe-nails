/* 143789a80 | Ghidra decompilation */

longlong FUN_143789a80(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined4 *)(param_2 + 0x10) = 0;
  FUN_1437899a0();
  return param_2;
}

