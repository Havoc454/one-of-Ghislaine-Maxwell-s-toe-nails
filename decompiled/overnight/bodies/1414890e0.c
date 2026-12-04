/* 1414890e0 | Ghidra decompilation */

longlong FUN_1414890e0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1409927b0();
  FUN_1409927b0(param_2 + 0x1c);
  FUN_140784570(param_2 + 0x38);
  FUN_140784570(param_2 + 0x4c);
  *(undefined4 *)(param_2 + 0x60) = 0;
  return param_2;
}

