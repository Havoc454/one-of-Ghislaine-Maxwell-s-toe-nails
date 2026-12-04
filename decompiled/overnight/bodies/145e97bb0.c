/* 145e97bb0 | Ghidra decompilation */

undefined8 * FUN_145e97bb0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_2 = &UNK_14671a118;
  param_2[2] = 0;
  *(undefined4 *)(param_2 + 3) = 0;
  param_2[1] = &UNK_146646640;
  param_2[4] = 0;
  *(undefined2 *)(param_2 + 5) = 1;
  FUN_1457429e0(param_2 + 6);
  FUN_1457429e0(param_2 + 8);
  FUN_1457429e0(param_2 + 10);
  *(undefined4 *)(param_2 + 0xc) = 0;
  param_2[0x13] = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0;
  *(undefined8 *)((longlong)param_2 + 0x7c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x84) = 0;
  *(undefined8 *)((longlong)param_2 + 0x8c) = 0;
  return param_2 + 1;
}

