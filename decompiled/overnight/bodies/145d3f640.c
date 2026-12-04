/* 145d3f640 | Ghidra decompilation */

undefined8 * FUN_145d3f640(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_1463d7c30;
  *(undefined4 *)(param_2 + 1) = 0;
  return param_2 + 1;
}

