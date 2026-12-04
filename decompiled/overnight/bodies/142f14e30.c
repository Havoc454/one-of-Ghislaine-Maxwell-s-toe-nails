/* 142f14e30 | Ghidra decompilation */

undefined8 * FUN_142f14e30(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14639b640_14159d9e0();
  *param_2 = &UNK_14639d810;
  param_2[2] = 0;
  *(undefined1 *)(param_2 + 3) = 0;
  return param_2;
}

