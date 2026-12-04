/* 142aea540 | Ghidra decompilation */

longlong FUN_142aea540(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_14138da10();
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x114) = 0;
  *(undefined1 *)(param_2 + 0x14) = 0;
  return param_2;
}

