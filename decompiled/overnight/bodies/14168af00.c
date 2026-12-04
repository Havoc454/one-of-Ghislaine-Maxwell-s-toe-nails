/* 14168af00 | Ghidra decompilation */

longlong FUN_14168af00(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140466a20();
  *(undefined4 *)(param_2 + 0x2c) = 0;
  return param_2;
}

