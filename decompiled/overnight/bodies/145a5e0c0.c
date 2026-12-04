/* 145a5e0c0 | Ghidra decompilation */

undefined8 * FUN_145a5e0c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145803650();
  *param_2 = &UNK_1465b1e90;
  param_2[5] = 0x3b733bb500000000;
  *(undefined4 *)(param_2 + 6) = 0x25ac0d6b;
  return param_2;
}

