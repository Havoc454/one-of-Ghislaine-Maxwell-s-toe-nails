/* 1429cb190 | Ghidra decompilation */

longlong FUN_1429cb190(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  *(undefined8 *)(param_2 + 0x60) = 0;
  return param_2;
}

