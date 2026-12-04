/* 14434ee50 | Ghidra decompilation */

undefined8 * FUN_14434ee50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14434e930();
  *param_2 = &UNK_1465e7c00;
  *(undefined4 *)(param_2 + 8) = 0x8451f94f;
  return param_2;
}

