/* 145817890 | Ghidra decompilation */

undefined8 * FUN_145817890(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1463c90c0_141a791e0();
  *param_2 = &UNK_1463c9110;
  param_2[0x12] = 0;
  *(undefined4 *)(param_2 + 0x13) = 0x3f000000;
  return param_2;
}

