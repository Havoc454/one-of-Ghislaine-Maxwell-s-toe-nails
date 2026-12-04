/* 1428de5e0 | Ghidra decompilation */

longlong FUN_1428de5e0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1428de070(param_2 + 0x20);
  *(undefined4 *)(param_2 + 0x4c) = 0xffffffff;
  FUN_1428de090(param_2 + 0x60);
  FUN_1428de0d0(param_2);
  return param_2;
}

