/* 145a0a940 | Ghidra decompilation */

undefined8 * FUN_145a0a940(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14647d050_1457dd010();
  *param_2 = &UNK_1465ca8c0;
  *(undefined4 *)(param_2 + 9) = 0xbf000000;
  return param_2;
}

