/* 142ac5950 | Ghidra decompilation */

longlong FUN_142ac5950(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1458ab570();
  FUN_1458ab570(param_2 + 0x50);
  *(undefined4 *)(param_2 + 0xa0) = 0;
  FUN_1458ab590(param_2 + 0xb0);
  FUN_1458ab590(param_2 + 0xd8);
  *(undefined2 *)(param_2 + 0x100) = 0;
  return param_2;
}

