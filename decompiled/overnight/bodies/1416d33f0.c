/* 1416d33f0 | Ghidra decompilation */

longlong FUN_1416d33f0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140b4aab0();
  *(undefined4 *)(param_2 + 0xc) = 0x3f800000;
  return param_2;
}

