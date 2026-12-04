/* 1433f6700 | Ghidra decompilation */

longlong FUN_1433f6700(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140fd6e90();
  *(undefined1 *)(param_2 + 0x24) = 0;
  return param_2;
}

