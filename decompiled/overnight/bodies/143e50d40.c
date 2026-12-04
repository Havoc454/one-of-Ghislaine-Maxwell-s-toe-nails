/* 143e50d40 | Ghidra decompilation */

longlong FUN_143e50d40(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_14055fef0();
  *(undefined8 *)(param_2 + 0xc) = 0;
  *(undefined8 *)(param_2 + 0x14) = 0;
  return param_2;
}

