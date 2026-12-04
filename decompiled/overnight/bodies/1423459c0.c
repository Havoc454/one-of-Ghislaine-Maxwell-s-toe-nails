/* 1423459c0 | Ghidra decompilation */

undefined8 * FUN_1423459c0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b4740_1419c37d0();
  *param_2 = &UNK_1461b4b90;
  param_2[1] = &UNK_1461b4c38;
  param_2[2] = &UNK_1461b4c48;
  param_2[3] = &UNK_1461b4c58;
  param_2[4] = &UNK_1461b4c68;
  param_2[5] = &UNK_1461b4c78;
  FUN_14132b730(param_2 + 0xc);
  FUN_14132b730(param_2 + 0xf);
  FUN_14132b730(param_2 + 0x12);
  FUN_14132b730(param_2 + 0x15);
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  *(undefined8 *)((longlong)param_2 + 0xc9) = 0;
  *(undefined8 *)((longlong)param_2 + 0xd1) = 0;
  *(undefined4 *)((longlong)param_2 + 0xd9) = 0x201;
  return param_2;
}

