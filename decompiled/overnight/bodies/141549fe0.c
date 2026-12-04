/* 141549fe0 | Ghidra decompilation */

longlong FUN_141549fe0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140f3e620();
  *(undefined4 *)(param_2 + 0x20) = 0x3f800000;
  return param_2;
}

