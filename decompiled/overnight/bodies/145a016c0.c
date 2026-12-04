/* 145a016c0 | Ghidra decompilation */

undefined8 * FUN_145a016c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419bb5e0();
  *param_2 = &UNK_14638b1a0;
  *(undefined2 *)(param_2 + 5) = 0;
  return param_2;
}

