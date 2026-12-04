/* 14340d680 | Ghidra decompilation */

undefined8 * FUN_14340d680(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145824290();
  *param_2 = &UNK_146403600;
  *(undefined4 *)(param_2 + 3) = 0x3f800000;
  return param_2;
}

