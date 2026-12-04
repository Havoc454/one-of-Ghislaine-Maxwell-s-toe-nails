/* 14186d090 | Ghidra decompilation */

undefined8 * FUN_14186d090(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = 0;
  FUN_14055fef0(param_2 + 4);
  param_2[0x10] = 0;
  FUN_140c1b970(param_2,&UNK_1467848bc);
  *(undefined4 *)(param_2 + 1) = 0x42c80000;
  *(undefined2 *)((longlong)param_2 + 0xc) = 0;
  param_2[2] = 0x42a0000042480000;
  param_2[3] = 0x443b800043fa0000;
  return param_2;
}

