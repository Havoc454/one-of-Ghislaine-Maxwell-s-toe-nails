/* 1423368c0 | Ghidra decompilation */

undefined8 * FUN_1423368c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b7160_1423358e0();
  param_2[0x14] = 0x3c23d70a00000000;
  param_2[0x16] = 0x3f80000000000000;
  *(undefined4 *)(param_2 + 0x17) = 0x100;
  *param_2 = &UNK_1461b8870;
  param_2[1] = &UNK_1461b87f0;
  param_2[2] = &UNK_1461b8800;
  param_2[3] = &UNK_1461b8810;
  param_2[4] = &UNK_1461b8820;
  param_2[5] = &UNK_1461b8830;
  param_2[0x15] = &UNK_1461b8970;
  return param_2;
}

