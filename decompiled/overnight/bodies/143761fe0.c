/* 143761fe0 | Ghidra decompilation */

longlong FUN_143761fe0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1413a7780();
  FUN_140e4f9e0(param_2 + 0x10);
  *(undefined4 *)(param_2 + 0x18) = 0;
  FUN_140e4f9e0(param_2 + 0x1c);
  FUN_140e4f9e0(param_2 + 0x24);
  return param_2;
}

