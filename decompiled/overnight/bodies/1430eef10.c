/* 1430eef10 | Ghidra decompilation */

longlong FUN_1430eef10(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  *(undefined4 *)(param_2 + 0x14) = 0xffffffff;
  *(undefined2 *)(param_2 + 0x18) = 0;
  return param_2;
}

