/* 145b14190 | Ghidra decompilation */

undefined8 * FUN_145b14190(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14633ce70_145b141f0();
  *param_2 = &UNK_14633ce60;
  param_2[5] = 0;
  *(undefined4 *)(param_2 + 6) = 0;
  *(undefined1 *)(param_2 + 4) = 1;
  FUN_140e70210(param_2 + 7);
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  return param_2;
}

