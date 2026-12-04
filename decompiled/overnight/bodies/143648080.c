/* 143648080 | Ghidra decompilation */

longlong FUN_143648080(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140805b60();
  FUN_140805b40(param_2 + 0x14);
  FUN_140805b30(param_2 + 0x1c);
  *(undefined8 *)(param_2 + 0x28) = 0;
  return param_2;
}

