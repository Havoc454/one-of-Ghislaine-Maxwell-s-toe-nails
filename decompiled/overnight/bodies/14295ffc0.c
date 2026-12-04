/* 14295ffc0 | Ghidra decompilation */

longlong FUN_14295ffc0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1459209d0();
  FUN_145741480(param_2 + 0x78);
  *(undefined8 *)(param_2 + 0x88) = 0;
  *(undefined8 *)(param_2 + 0x90) = 0;
  return param_2;
}

