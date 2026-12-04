/* 142ac6810 | Ghidra decompilation */

longlong FUN_142ac6810(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1415d5f10();
  FUN_1415d5f10(param_2 + 0x28);
  FUN_1415d5f10(param_2 + 0x50);
  FUN_1415d5f10(param_2 + 0x78);
  *(undefined4 *)(param_2 + 0xa0) = 0;
  *(undefined4 *)(param_2 + 0xa8) = 0xffffffff;
  return param_2;
}

