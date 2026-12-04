/* 1416a30d0 | Ghidra decompilation */

undefined8 * FUN_1416a30d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14121f320(param_2,0,0,0);
  *param_2 = &UNK_14658de38;
  *(undefined4 *)(param_2 + 0x16) = 0;
  return param_2;
}

