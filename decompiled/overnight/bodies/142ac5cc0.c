/* 142ac5cc0 | Ghidra decompilation */

longlong FUN_142ac5cc0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_14170d0e0();
  FUN_1458d9080(param_2 + 0x6e0);
  FUN_1458d9080(param_2 + 0x700);
  FUN_1458d9080(param_2 + 0x720);
  *(undefined4 *)(param_2 + 0x740) = 0;
  *(undefined1 *)(param_2 + 0x760) = 0;
  *(undefined8 *)(param_2 + 0x750) = 0;
  *(undefined8 *)(param_2 + 0x758) = 0;
  return param_2;
}

