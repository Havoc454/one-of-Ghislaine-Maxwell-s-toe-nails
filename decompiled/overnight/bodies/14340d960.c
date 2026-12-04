/* 14340d960 | Ghidra decompilation */

undefined8 * FUN_14340d960(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145824290();
  *param_2 = &UNK_1464035d0;
  *(undefined4 *)(param_2 + 3) = 0x3f000000;
  return param_2;
}

