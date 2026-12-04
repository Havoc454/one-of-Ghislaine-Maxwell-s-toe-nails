/* 142326c70 | Ghidra decompilation */

undefined8 * FUN_142326c70(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  param_2[10] = 0;
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  InitObject_VTable_1461baa60_142326ad0();
  *(undefined4 *)(param_2 + 10) = 0;
  *(undefined2 *)((longlong)param_2 + 0x54) = 0x100;
  *param_2 = &UNK_1461bf540;
  param_2[1] = &UNK_1461bf448;
  param_2[2] = &UNK_1461bf458;
  param_2[3] = &UNK_1461bf468;
  param_2[4] = &UNK_1461bf478;
  param_2[5] = &UNK_1461bf488;
  return param_2;
}

