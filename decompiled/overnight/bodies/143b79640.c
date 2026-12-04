/* 143b79640 | Ghidra decompilation */

undefined8 * FUN_143b79640(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419c3500();
  *param_2 = &UNK_14652d830;
  *(undefined1 *)(param_2 + 9) = 0;
  return param_2;
}

