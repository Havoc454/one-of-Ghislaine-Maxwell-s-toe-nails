/* 145a0a400 | Ghidra decompilation */

undefined8 * FUN_145a0a400(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146380040_1458a6470();
  *param_2 = &UNK_146380060;
  *(undefined4 *)(param_2 + 10) = 0;
  return param_2;
}

