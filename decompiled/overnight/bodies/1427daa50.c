/* 1427daa50 | Ghidra decompilation */

undefined1 (*) [32] FUN_1427daa50(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *param_2 = ZEXT832(0);
  InitObject_VTable_14658e0b0_14150e5f0();
  *(undefined **)*param_2 = &UNK_1462f1610;
  *(undefined2 *)param_2[1] = 0x100;
  param_2[1][2] = 0;
  return param_2;
}

