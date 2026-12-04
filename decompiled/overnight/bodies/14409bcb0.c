/* 14409bcb0 | Ghidra decompilation */

longlong FUN_14409bcb0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_145176490();
  *(undefined8 *)(param_2 + 0x18) = 1;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return param_2;
}

