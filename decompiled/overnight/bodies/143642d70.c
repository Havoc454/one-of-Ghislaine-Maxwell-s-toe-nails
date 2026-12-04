/* 143642d70 | Ghidra decompilation */

undefined8 * FUN_143642d70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_141d00180();
  *param_2 = &UNK_14647e0f0;
  *(undefined4 *)(param_2 + 4) = 2;
  return param_2;
}

