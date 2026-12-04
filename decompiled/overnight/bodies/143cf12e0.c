/* 143cf12e0 | Ghidra decompilation */

longlong FUN_143cf12e0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1407cc710();
  FUN_1407cc710(param_2 + 8);
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  return param_2;
}

