/* 14235d740 | Ghidra decompilation */

longlong FUN_14235d740(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140e4fa20();
  FUN_140e4fa00(param_2 + 0x28);
  FUN_140e4f9e0(param_2 + 0x3c);
  FUN_140e4f9e0(param_2 + 0x44);
  FUN_140e4f9e0(param_2 + 0x4c);
  FUN_140e4f9e0(param_2 + 0x54);
  *(undefined4 *)(param_2 + 0x5c) = 0;
  return param_2;
}

