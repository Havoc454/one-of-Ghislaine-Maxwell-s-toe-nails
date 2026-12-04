/* 143e50d90 | Ghidra decompilation */

longlong FUN_143e50d90(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_14055fef0();
  FUN_14055fef0(param_2 + 0xc);
  FUN_14055fef0(param_2 + 0x18);
  *(undefined4 *)(param_2 + 0x24) = 0;
  return param_2;
}

