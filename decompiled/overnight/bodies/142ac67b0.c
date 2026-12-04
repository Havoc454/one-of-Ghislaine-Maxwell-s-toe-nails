/* 142ac67b0 | Ghidra decompilation */

longlong FUN_142ac67b0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1457f5940();
  FUN_1457f5940(param_2 + 0x10);
  FUN_1457f5940(param_2 + 0x20);
  FUN_1457f5940(param_2 + 0x30);
  *(undefined4 *)(param_2 + 0x40) = 0;
  *(undefined1 *)(param_2 + 0x44) = 0;
  return param_2;
}

