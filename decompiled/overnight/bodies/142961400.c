/* 142961400 | Ghidra decompilation */

longlong FUN_142961400(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_1452a2660();
  *(undefined8 *)(param_2 + 0x3c) = 2;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined2 *)(param_2 + 0x48) = 0;
  return param_2;
}

