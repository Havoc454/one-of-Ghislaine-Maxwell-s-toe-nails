/* 142aeafb0 | Ghidra decompilation */

longlong FUN_142aeafb0(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1412ec700();
  FUN_140a7b310(param_2 + 0x20);
  *(undefined8 *)(param_2 + 0x4c) = 0;
  *(undefined8 *)(param_2 + 0x54) = 0;
  *(undefined8 *)(param_2 + 0x5c) = 0;
  *(undefined8 *)(param_2 + 100) = 0;
  FUN_1412ec720(param_2 + 0x6c);
  FUN_1412ec6e0(param_2 + 0x80);
  return param_2;
}

