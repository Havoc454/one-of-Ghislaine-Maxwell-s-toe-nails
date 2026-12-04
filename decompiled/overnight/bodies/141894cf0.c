/* 141894cf0 | Ghidra decompilation */

longlong FUN_141894cf0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140c182c0();
  *(undefined8 *)(param_2 + 0x48) = 0;
  *(undefined8 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x40) = 0xe4df46d5;
  return param_2;
}

