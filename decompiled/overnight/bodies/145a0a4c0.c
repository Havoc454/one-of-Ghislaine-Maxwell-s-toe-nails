/* 145a0a4c0 | Ghidra decompilation */

undefined8 * FUN_145a0a4c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_145890f10();
  *param_2 = &UNK_146384be0;
  *(undefined4 *)(param_2 + 3) = 0xc1200000;
  return param_2;
}

