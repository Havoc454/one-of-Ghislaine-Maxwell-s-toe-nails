/* 1423322a0 | Ghidra decompilation */

undefined8 * FUN_1423322a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[10] = 0;
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  InitObject_VTable_1461b9c20_14179d480();
  *(undefined1 *)(param_2 + 0xb) = 6;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  *param_2 = &UNK_1461be5e0;
  param_2[1] = &UNK_1461be6c0;
  param_2[2] = &UNK_1461be6d0;
  param_2[3] = &UNK_1461be6e0;
  param_2[4] = &UNK_1461be6f0;
  param_2[5] = &UNK_1461be700;
  return param_2;
}

