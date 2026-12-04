/* 14233c350 | Ghidra decompilation */

void FUN_14233c350(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uStack_20;
  
  *(undefined4 *)((longlong)param_2 + 0x194) = 0;
  FUN_145507240(param_2[0x33]);
  param_2[0x33] = 0;
  *(undefined4 *)(param_2 + 0x32) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  param_2[0x33] = 0;
  *(undefined4 *)((longlong)param_2 + 0x184) = 0;
  FUN_145507240(param_2[0x31]);
  param_2[0x31] = 0;
  *(undefined4 *)(param_2 + 0x30) = 0;
  FUN_144fc9930(&uStack_20,0);
  FUN_144fd9d80(uStack_20);
  param_2[0x31] = 0;
  *param_2 = &UNK_1461b5c70;
  param_2[1] = &UNK_1461b5d70;
  param_2[2] = &UNK_1461b5d80;
  param_2[3] = &UNK_1461b5d90;
  param_2[4] = &UNK_1461b5da0;
  param_2[5] = &UNK_1461b5db0;
  FUN_144fb0750(param_2[0x22]);
  if (param_2[0x1f] != 0) {
    FUN_1450cb0e0(param_2[0x1f],param_2 + 0x1f);
  }
  param_2[0x1f] = 0;
  if (param_2[0x1e] != 0) {
    FUN_14587b740(param_2[0x1e],*(undefined2 *)(param_2 + 0x1d));
  }
  param_2[0x1e] = 0;
  *param_2 = &UNK_1461b5af0;
  param_2[1] = &UNK_14619e6c8;
  param_2[2] = &UNK_1461aa920;
  param_2[3] = &UNK_1461aa930;
  param_2[4] = &UNK_1461aa940;
  param_2[5] = &UNK_1461aa950;
  FUN_144fb0750(param_2[0x1a]);
  FUN_14586f300(param_2);
  return;
}

