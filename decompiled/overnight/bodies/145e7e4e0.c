/* 145e7e4e0 | Ghidra decompilation */

undefined8 * FUN_145e7e4e0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1419181c0();
  *param_2 = &UNK_14668cbd0;
  param_2[7] = 0x100000000;
  *(undefined4 *)(param_2 + 8) = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  *(undefined1 *)(param_2 + 0xc) = 0;
  return param_2;
}

