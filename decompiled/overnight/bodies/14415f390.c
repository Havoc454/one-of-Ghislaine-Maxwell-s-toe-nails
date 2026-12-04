/* 14415f390 | Ghidra decompilation */

longlong FUN_14415f390(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1406c3bc0();
  FUN_1406c3bc0(param_2 + 8);
  *(undefined4 *)(param_2 + 0x10) = 0;
  FUN_14415efb0(param_2 + 0x14);
  FUN_14415ef90(param_2 + 0x24);
  FUN_141a600d0(param_2 + 0x40);
  return param_2;
}

