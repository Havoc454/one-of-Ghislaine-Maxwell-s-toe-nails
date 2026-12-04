/* 1423517f0 | Ghidra decompilation */

undefined8 * FUN_1423517f0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [16])(param_2 + 1) = ZEXT816(0);
  *param_2 = &UNK_1461bcad0;
  Import_memset_145f40580(param_2 + 3,0,0x328);
  InitObject_VTable_1461b2890_14583d8f0(param_2 + 3);
  param_2[3] = &UNK_1461bc9d0;
  FUN_145b82ca0(param_2 + 0x13);
  param_2[0x67] = 0;
  param_2[99] = 0;
  param_2[100] = 0;
  param_2[0x65] = 0;
  param_2[0x66] = 0;
  return param_2;
}

