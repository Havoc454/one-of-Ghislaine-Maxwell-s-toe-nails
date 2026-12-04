/* 142337a20 | Ghidra decompilation */

undefined8 * FUN_142337a20(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *(undefined1 (*) [32])(param_2 + 9) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  InitObject_VTable_1461b8150_142337bd0();
  *(undefined4 *)(param_2 + 10) = 0;
  *(undefined1 *)((longlong)param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_2[0xd] = 0;
  param_2[0xb] = &UNK_146317120;
  *param_2 = &UNK_1461be3e0;
  param_2[1] = &UNK_1461be490;
  param_2[2] = &UNK_1461be4a0;
  param_2[3] = &UNK_1461be4b0;
  param_2[4] = &UNK_1461be4c0;
  param_2[5] = &UNK_1461be4d0;
  param_2[0xe] = &UNK_1461be4e0;
  *(undefined2 *)(param_2 + 0xf) = 0;
  return param_2;
}

