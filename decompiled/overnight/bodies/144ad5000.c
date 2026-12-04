/* 144ad5000 | Ghidra decompilation */

longlong FUN_144ad5000(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140e067c0();
  *(undefined4 *)(param_2 + 0x20) = 0xffffffff;
  *(undefined2 *)(param_2 + 0x24) = 0;
  *(undefined1 *)(param_2 + 0x26) = 0;
  return param_2;
}

