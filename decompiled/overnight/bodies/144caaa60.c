/* 144caaa60 | Ghidra decompilation */

undefined8 * FUN_144caaa60(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14196bbf0();
  *param_2 = &UNK_14671a9d0;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[4] = 0;
  return param_2;
}

