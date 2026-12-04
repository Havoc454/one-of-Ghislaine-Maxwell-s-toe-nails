/* 14235d640 | Ghidra decompilation */

longlong FUN_14235d640(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140e4f990();
  FUN_140e4f990(param_2 + 0x60);
  *(undefined8 *)(param_2 + 200) = 0;
  *(undefined4 *)(param_2 + 0xd0) = 0;
  *(undefined1 *)(param_2 + 0xc0) = 1;
  *(undefined8 *)(param_2 + 0xd8) = 0;
  *(undefined8 *)(param_2 + 0xe0) = 0;
  *(undefined8 *)(param_2 + 0xe8) = 0x3a9800002710;
  return param_2;
}

