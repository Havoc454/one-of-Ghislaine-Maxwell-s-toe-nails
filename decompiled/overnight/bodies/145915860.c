/* 145915860 | Ghidra decompilation */

undefined8 * FUN_145915860(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14671d490_1459158a0();
  *param_2 = &UNK_14671d4c0;
  FUN_145741480(param_2 + 6);
  *(undefined1 *)(param_2 + 8) = 0;
  return param_2;
}

