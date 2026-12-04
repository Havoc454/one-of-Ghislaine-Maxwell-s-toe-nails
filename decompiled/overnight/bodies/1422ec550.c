/* 1422ec550 | Ghidra decompilation */

undefined8 * FUN_1422ec550(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461ae6b0_141975ab0();
  *param_2 = &UNK_1461ae4b0;
  *(undefined4 *)(param_2 + 6) = 1;
  return param_2;
}

