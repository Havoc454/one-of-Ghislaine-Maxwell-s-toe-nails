/* 145aeb360 | Ghidra decompilation */

undefined8 * FUN_145aeb360(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463d2ef0_145aeb3c0();
  *param_2 = &UNK_1463d2f20;
  param_2[0x45] = 0;
  *(undefined4 *)(param_2 + 0x46) = 0;
  param_2[0x47] = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  param_2[0x49] = 0;
  *(undefined1 *)(param_2 + 0x4a) = 0;
  return param_2;
}

