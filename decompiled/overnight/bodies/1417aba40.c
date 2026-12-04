/* 1417aba40 | Ghidra decompilation */

longlong FUN_1417aba40(undefined8 param_1,longlong param_2)

{
  longlong in_RAX;
  
  if (param_2 == 0) {
    return in_RAX;
  }
  FUN_140f15ee0();
  *(undefined4 *)(param_2 + 0x10) = 0x3f800000;
  return param_2;
}

