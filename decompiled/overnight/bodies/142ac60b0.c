/* 142ac60b0 | Ghidra decompilation */

longlong FUN_142ac60b0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1407f31c0();
  FUN_1407f31c0(param_2 + 0x14);
  FUN_1407f31c0(param_2 + 0x28);
  FUN_1407f31c0(param_2 + 0x3c);
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  *(undefined8 *)(param_2 + 0x68) = 0;
  return param_2;
}

