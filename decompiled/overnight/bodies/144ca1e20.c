/* 144ca1e20 | Ghidra decompilation */

undefined8 * FUN_144ca1e20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14195c250();
  *param_2 = &UNK_146719fd0;
  InitObject_VTable_146641930_145813bd0(param_2 + 6);
  *(undefined4 *)(param_2 + 0xc) = 0x3f000000;
  return param_2;
}

