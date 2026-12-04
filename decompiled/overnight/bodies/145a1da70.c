/* 145a1da70 | Ghidra decompilation */

undefined8 * FUN_145a1da70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1413db210();
  *param_2 = &UNK_14655c5f0;
  *(undefined4 *)(param_2 + 0x17) = 0;
  return param_2;
}

