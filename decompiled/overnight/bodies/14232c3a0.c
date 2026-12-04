/* 14232c3a0 | Ghidra decompilation */

undefined8 * FUN_14232c3a0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_1461b9c20_14179d480();
  *(undefined1 *)(param_2 + 0xb) = 6;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  FUN_1405d1570(param_2 + 0xf);
  param_2[0x10] = 0;
  *(undefined4 *)(param_2 + 0x11) = 0;
  *(undefined2 *)((longlong)param_2 + 0x8c) = 1;
  *(undefined4 *)(param_2 + 0x12) = 0xffffffff;
  *(undefined1 *)((longlong)param_2 + 0x94) = 0;
  *(undefined4 *)(param_2 + 0x13) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *param_2 = &UNK_1461bed90;
  param_2[1] = &UNK_1461bee70;
  param_2[2] = &UNK_1461bee80;
  param_2[3] = &UNK_1461bee90;
  param_2[4] = &UNK_1461beea0;
  param_2[5] = &UNK_1461beeb0;
  *(undefined4 *)(param_2 + 0x15) = 0;
  *(undefined1 *)((longlong)param_2 + 0xac) = 0;
  return param_2;
}

