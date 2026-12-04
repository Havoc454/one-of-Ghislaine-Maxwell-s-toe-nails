/* 1422c5880 | Ghidra decompilation */

undefined8 * FUN_1422c5880(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146310470_141223420();
  *param_2 = &UNK_14619f590;
  param_2[1] = &UNK_14619f8e8;
  param_2[2] = &UNK_14619f8f8;
  param_2[3] = &UNK_14619f908;
  param_2[4] = &UNK_14619f918;
  param_2[5] = &UNK_14619f928;
  param_2[0x38] = 0;
  *(undefined4 *)(param_2 + 0x39) = 0xffffffff;
  *(undefined2 *)((longlong)param_2 + 0x1cc) = 0;
  *(undefined1 *)((longlong)param_2 + 0x1ce) = 0;
  LOCK();
  *(uint *)(param_2 + 0x29) = *(uint *)(param_2 + 0x29) | 2;
  UNLOCK();
  FUN_14066a740(param_2);
  return param_2;
}

