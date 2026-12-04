/* 142994060 | Ghidra decompilation */

longlong FUN_142994060(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1410a0170();
  *(undefined8 *)(param_2 + 0x30) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0xffffffff;
  *(undefined8 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x43) = 0;
  return param_2;
}

