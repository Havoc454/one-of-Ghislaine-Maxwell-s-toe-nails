/* 145afd8b0 | Ghidra decompilation */

undefined8 * FUN_145afd8b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_146559680;
  FUN_14086c960(param_2 + 1);
  *(undefined4 *)(param_2 + 10) = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  *(undefined4 *)(param_2 + 0xe) = 3000;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0x3ecccccd40a00000;
  param_2[0x10] = 0;
  *(undefined4 *)(param_2 + 0x11) = 0;
  return param_2;
}

