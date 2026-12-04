/* 142ac6690 | Ghidra decompilation */

longlong FUN_142ac6690(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1410045e0();
  FUN_1410045e0(param_2 + 0x10);
  FUN_1410045e0(param_2 + 0x20);
  FUN_1410045e0(param_2 + 0x30);
  FUN_1410045e0(param_2 + 0x40);
  FUN_1410045e0(param_2 + 0x50);
  FUN_1410045e0(param_2 + 0x60);
  FUN_1410045e0(param_2 + 0x70);
  *(undefined4 *)(param_2 + 0x80) = 0;
  *(undefined4 *)(param_2 + 0x83) = 0;
  return param_2;
}

