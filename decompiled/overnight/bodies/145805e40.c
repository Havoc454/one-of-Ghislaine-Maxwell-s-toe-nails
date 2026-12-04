/* 145805e40 | Ghidra decompilation */

longlong FUN_145805e40(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140e067c0();
  *(undefined8 *)(param_2 + 0x20) = 0;
  return param_2;
}

