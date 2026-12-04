/* 1422f8170 | Ghidra decompilation */

undefined1 (*) [32] FUN_1422f8170(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 auVar1 [32];
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *(undefined8 *)param_2[1] = 0;
  *param_2 = ZEXT832(0);
  InitObject_VTable_146209118_144da6330();
  *(undefined8 *)(*param_2 + 0x18) = 0;
  *(undefined8 *)param_2[1] = 0;
  *(undefined **)*param_2 = &UNK_146315ad0;
  *(undefined **)(*param_2 + 0x10) = &UNK_146315b68;
  *(undefined **)(param_2[1] + 8) = &UNK_146315b80;
  *(undefined **)(param_2[1] + 0x10) = &UNK_146315bb8;
  *(undefined **)(param_2[1] + 0x18) = &UNK_146315bd0;
  *(undefined **)param_2[2] = &UNK_146315c00;
  param_2[9][8] = 0;
  *(undefined1 (*) [32])(param_2[7] + 8) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2[2] + 8) = ZEXT832(0);
  auVar1 = ZEXT832(0);
  *(undefined1 (*) [32])(param_2[3] + 8) = auVar1;
  *(undefined1 (*) [32])(param_2[4] + 8) = auVar1;
  *(undefined1 (*) [32])(param_2[5] + 8) = auVar1;
  *(undefined1 (*) [32])(param_2[6] + 8) = auVar1;
  *(undefined1 (*) [32])(param_2[8] + 4) = ZEXT832(0);
  return param_2;
}

