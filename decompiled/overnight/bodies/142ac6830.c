/* 142ac6830 | Ghidra decompilation */

longlong FUN_142ac6830(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1415d5f10();
  FUN_1415d5f10(param_2 + 0x28);
  FUN_1415d5f10(param_2 + 0x50);
  FUN_1415d5f10(param_2 + 0x78);
  FUN_1415d5f10(param_2 + 0xa0);
  FUN_1415d5f10(param_2 + 200);
  FUN_1415d5f10(param_2 + 0xf0);
  FUN_1415d5f10(param_2 + 0x118);
  *(undefined4 *)(param_2 + 0x140) = 0;
  *(undefined4 *)(param_2 + 0x150) = 0;
  *(undefined4 *)(param_2 + 400) = 0;
  *(undefined4 *)(param_2 + 0x1c0) = 0;
  *(undefined8 *)(param_2 + 0x1a0) = 0;
  *(undefined8 *)(param_2 + 0x1a8) = 0;
  *(undefined8 *)(param_2 + 0x1b0) = 0;
  *(undefined8 *)(param_2 + 0x1b8) = 0;
  return param_2;
}

