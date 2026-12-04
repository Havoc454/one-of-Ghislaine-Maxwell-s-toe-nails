/* 142e81bf0 | Ghidra decompilation */

longlong FUN_142e81bf0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_145767de0();
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x1f) = 0;
  *(undefined8 *)(param_2 + 0x27) = 0;
  *(undefined1 *)(param_2 + 0x2f) = 0;
  return param_2;
}

