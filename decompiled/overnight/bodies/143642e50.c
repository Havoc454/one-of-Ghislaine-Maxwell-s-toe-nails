/* 143642e50 | Ghidra decompilation */

undefined8 * FUN_143642e50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141d00180();
  *param_2 = &UNK_14647e0d0;
  *(undefined4 *)(param_2 + 4) = 2;
  return param_2;
}

