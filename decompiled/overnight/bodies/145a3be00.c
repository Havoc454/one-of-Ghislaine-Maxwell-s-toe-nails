/* 145a3be00 | Ghidra decompilation */

undefined8 * FUN_145a3be00(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145803650();
  *param_2 = &UNK_146641ed8;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 1000;
  return param_2;
}

