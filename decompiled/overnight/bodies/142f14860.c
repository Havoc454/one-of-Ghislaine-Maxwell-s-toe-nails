/* 142f14860 | Ghidra decompilation */

undefined8 * FUN_142f14860(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14639b640_14159d9e0();
  *param_2 = &UNK_14639dcb0;
  *(undefined4 *)(param_2 + 3) = 0;
  return param_2;
}

