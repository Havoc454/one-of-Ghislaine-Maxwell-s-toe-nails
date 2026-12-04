/* 1447b6980 | Ghidra decompilation */

undefined8 * FUN_1447b6980(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  InitObject_VTable_146209118_144da6330();
  *param_2 = &UNK_14667af70;
  *(undefined4 *)(param_2 + 2) = 0x1ff;
  *(undefined8 *)((longlong)param_2 + 0x14) = 0;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  *(undefined4 *)(param_2 + 0xc) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 100) = 0x3f800000;
  *(undefined4 *)(param_2 + 0xd) = 0x3f800000;
  *(undefined4 *)((longlong)param_2 + 0x6c) = 0x3f800000;
  param_2[4] = 0;
  param_2[5] = 0x3d23d70a00000000;
  *(undefined4 *)((longlong)param_2 + 0x3c) = 1;
  *param_2 = &UNK_14667b290;
  *(undefined4 *)(param_2 + 0xe) = 0;
  *(undefined1 *)(param_2 + 2) = 1;
  *(undefined1 (*) [16])(param_2 + 8) = ZEXT816(0);
  FUN_14517f8a0(param_2);
  *(undefined4 *)((longlong)param_2 + 0x7c) = 0;
  *(undefined8 *)((longlong)param_2 + 0x74) = 0;
  return param_2;
}

