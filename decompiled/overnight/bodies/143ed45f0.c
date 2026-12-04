/* 143ed45f0 | Ghidra decompilation */

longlong FUN_143ed45f0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_144e96af0();
  *(undefined4 *)(param_2 + 0xc) = 0;
  return param_2;
}

