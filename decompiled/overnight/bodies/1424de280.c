/* 1424de280 | Ghidra decompilation */

longlong FUN_1424de280(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1450bbc00();
  FUN_1450bbc00(param_2 + 6);
  FUN_1450bbc00(param_2 + 0xc);
  *(undefined2 *)(param_2 + 0x12) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined4 *)(param_2 + 0x20) = 0;
  return param_2;
}

