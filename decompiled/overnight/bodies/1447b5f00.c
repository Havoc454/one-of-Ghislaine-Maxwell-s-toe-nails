/* 1447b5f00 | Ghidra decompilation */

longlong FUN_1447b5f00(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_141037360();
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  return param_2;
}

