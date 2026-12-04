/* 143b79d70 | Ghidra decompilation */

undefined8 * FUN_143b79d70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14652d750_1419c34a0();
  *param_2 = &UNK_14652d7a0;
  param_2[0xf] = 0x40e0000040a00000;
  param_2[0x10] = 0x4170000041400000;
  *(undefined1 *)(param_2 + 0x11) = 0;
  return param_2;
}

