/* 1423341d0 | Ghidra decompilation */

undefined8 * FUN_1423341d0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_14129d4a0();
  param_2[8] = 0;
  *param_2 = &UNK_1461b90f0;
  param_2[1] = &UNK_1461b9188;
  param_2[2] = &UNK_1461b9198;
  param_2[3] = &UNK_1461b91a8;
  param_2[4] = &UNK_1461b91b8;
  param_2[5] = &UNK_1461b91c8;
  *(undefined4 *)(param_2 + 9) = 0;
  FUN_145869710(param_2 + 10,0);
  *(undefined1 *)(param_2 + 0xf) = 0;
  return param_2;
}

