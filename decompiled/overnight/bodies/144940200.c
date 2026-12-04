/* 144940200 | Ghidra decompilation */

longlong FUN_144940200(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_14493fff0();
  FUN_144940010(param_2 + 0xc);
  *(undefined2 *)(param_2 + 0x1c) = 0;
  return param_2;
}

