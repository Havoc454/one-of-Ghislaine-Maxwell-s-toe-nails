/* 145a2ec50 | Ghidra decompilation */

undefined8 * FUN_145a2ec50(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146640600_145930140();
  *param_2 = &UNK_146640610;
  param_2[10] = 0x4120000041f00000;
  param_2[0xb] = 0x4248000043480000;
  return param_2;
}

