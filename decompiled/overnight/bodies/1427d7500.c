/* 1427d7500 | Ghidra decompilation */

undefined8 * FUN_1427d7500(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_14658e0b0_14150e5f0();
  *param_2 = &UNK_1462f1920;
  InitObject_VTable_1462f63b0_145b14590(param_2 + 4);
  param_2[0x17] = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  *(undefined8 *)((longlong)param_2 + 0x89) = 0;
  *(undefined8 *)((longlong)param_2 + 0x91) = 0;
  *(undefined8 *)((longlong)param_2 + 0x99) = 0;
  *(undefined8 *)((longlong)param_2 + 0xa1) = 0;
  param_2[0x1a] = 0x7f;
  param_2[0x19] = 0xffffffff00000000;
  *(undefined4 *)(param_2 + 0x1b) = 0;
  *(undefined4 *)((longlong)param_2 + 0xe4) = 1000;
  Call_141288090_140091b00(param_2 + 0x1d);
  *(undefined4 *)(param_2 + 0x1f) = 0;
  *(undefined1 *)((longlong)param_2 + 0xfc) = 0;
  return param_2;
}

