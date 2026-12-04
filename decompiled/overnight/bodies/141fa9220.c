/* 141fa9220 | Ghidra decompilation */

undefined4 * FUN_141fa9220(undefined8 param_1,undefined4 *param_2)

{
  undefined4 *in_RAX;
  
  if (param_2 == (undefined4 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  FUN_140e8df10();
  return param_2;
}

