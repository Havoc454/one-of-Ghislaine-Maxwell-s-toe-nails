/* 1425c5630 | Ghidra decompilation */

longlong FUN_1425c5630(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140e067c0();
  *(undefined4 *)(param_2 + 0x20) = 0x41a00000;
  FUN_140e067c0(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined8 *)(param_2 + 0x58) = 0;
  *(undefined8 *)(param_2 + 0x60) = 0;
  return param_2;
}

