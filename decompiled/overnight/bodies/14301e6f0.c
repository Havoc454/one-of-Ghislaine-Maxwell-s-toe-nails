/* 14301e6f0 | Ghidra decompilation */

undefined8 * FUN_14301e6f0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_1 == (undefined8 *)0x0) {
    return in_RAX;
  }
  *param_1 = *param_2;
  InitObject_VTable_1463b72e0_141940ee0();
  param_1[2] = &UNK_1463b7340;
  FUN_14164d6f0();
  param_1[0x2e] = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
  *(undefined4 *)((longlong)param_1 + 0x184) = *(undefined4 *)((longlong)param_2 + 0x184);
  return param_1 + 2;
}

