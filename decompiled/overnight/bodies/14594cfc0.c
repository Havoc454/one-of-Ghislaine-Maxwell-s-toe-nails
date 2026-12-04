/* 14594cfc0 | Ghidra decompilation */

undefined8 * FUN_14594cfc0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146645b98_14594d050();
  *param_2 = &UNK_146645bc8;
  param_2[10] = 0;
  FUN_14594d020(param_2 + 0xc);
  FUN_14594d020(param_2 + 0x12);
  *(undefined1 *)(param_2 + 0x18) = 0;
  return param_2;
}

