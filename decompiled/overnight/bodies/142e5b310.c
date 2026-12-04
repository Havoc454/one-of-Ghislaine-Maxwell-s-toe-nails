/* 142e5b310 | Ghidra decompilation */

longlong FUN_142e5b310(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1407f31c0();
  *(undefined8 *)(param_2 + 0x18) = 0;
  return param_2;
}

