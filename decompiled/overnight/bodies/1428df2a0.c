/* 1428df2a0 | Ghidra decompilation */

longlong FUN_1428df2a0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140873bf0();
  FUN_140873be0(param_2 + 0x40);
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(undefined8 *)(param_2 + 0x68) = 0;
  FUN_140873b80(param_2);
  return param_2;
}

