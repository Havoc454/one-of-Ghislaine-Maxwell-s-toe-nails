/* 1423391a0 | Ghidra decompilation */

undefined8 * FUN_1423391a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  param_2[8] = 0;
  *param_2 = &UNK_1461b7e30;
  param_2[1] = &UNK_1461b7ec8;
  param_2[2] = &UNK_1461b7ed8;
  param_2[3] = &UNK_1461b7ee8;
  param_2[4] = &UNK_1461b7ef8;
  param_2[5] = &UNK_1461b7f08;
  param_2[9] = 0xffffffff00000000;
  param_2[10] = 0xffffffff;
  *(undefined4 *)(param_2 + 0xb) = 0;
  param_2[0xe] = 0;
  *(undefined1 (*) [16])(param_2 + 0xc) = ZEXT816(0);
  FUN_1405d1570(param_2 + 0xf);
  return param_2;
}

