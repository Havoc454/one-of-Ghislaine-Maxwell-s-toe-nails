/* 142ac5f30 | Ghidra decompilation */

longlong FUN_142ac5f30(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140a7b310();
  FUN_140a7b310(param_2 + 0x30);
  FUN_140a7b310(param_2 + 0x60);
  *(undefined4 *)(param_2 + 0x90) = 0;
  *(undefined4 *)(param_2 + 0xb0) = 0;
  *(undefined8 *)(param_2 + 0xa0) = 0;
  *(undefined8 *)(param_2 + 0xa8) = 0;
  return param_2;
}

