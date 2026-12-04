/* 142ac65b0 | Ghidra decompilation */

longlong FUN_142ac65b0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1457e22d0();
  FUN_1457e22d0(param_2 + 0x40);
  FUN_1457e22d0(param_2 + 0x80);
  *(undefined4 *)(param_2 + 0xc0) = 0;
  FUN_14595ed90(param_2 + 0xd0);
  *(undefined2 *)(param_2 + 0x100) = 0;
  *(undefined1 *)(param_2 + 0x102) = 1;
  return param_2;
}

