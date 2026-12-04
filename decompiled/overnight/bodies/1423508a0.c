/* 1423508a0 | Ghidra decompilation */

undefined8 * FUN_1423508a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *param_2 = &UNK_1461bcb50;
  InitObject_VTable_1461b2890_14583d8f0();
  param_2[3] = &UNK_1461b32e0;
  return param_2 + 3;
}

