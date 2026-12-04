/* 142648af0 | Ghidra decompilation */

longlong FUN_142648af0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_142648780();
  FUN_142648780(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(undefined8 *)(param_2 + 0x68) = 0;
  return param_2;
}

