/* 1429940e0 | Ghidra decompilation */

longlong FUN_1429940e0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1410a0170();
  *(undefined4 *)(param_2 + 0x30) = 0xffffffff;
  *(undefined8 *)(param_2 + 0x34) = 0;
  *(undefined8 *)(param_2 + 0x3c) = 0;
  *(undefined8 *)(param_2 + 0x42) = 0;
  return param_2;
}

