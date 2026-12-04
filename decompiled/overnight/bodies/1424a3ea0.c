/* 1424a3ea0 | Ghidra decompilation */

undefined8 * FUN_1424a3ea0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461f5ce0_141370f70();
  *param_2 = &UNK_1461f5d40;
  param_2[0x52] = 0xffffffff;
  InitObject_VTable_1461f5d10_1416182a0(param_2 + 0x53);
  return param_2;
}

