/* 143096590 | Ghidra decompilation */

longlong FUN_143096590(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_14168bc30();
  FUN_14168bc30(param_2 + 0x28);
  *(undefined2 *)(param_2 + 0x50) = 0;
  return param_2;
}

