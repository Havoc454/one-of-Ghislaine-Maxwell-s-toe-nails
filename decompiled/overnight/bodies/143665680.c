/* 143665680 | Ghidra decompilation */

undefined8 * FUN_143665680(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *in_RAX;
  
  if (param_2 == (undefined8 *)0x0) {
    return in_RAX;
  }
  FUN_1402e5250();
  *(undefined4 *)(param_2 + 1) = 0;
  *param_2 = &UNK_146487550;
  InitObject_VTable_146484c40_1402e51b0(param_2 + 2);
  param_2[2] = &UNK_1464860d0;
  FUN_143661850(param_2 + 10);
  param_2[0x19] = 0;
  *(undefined1 *)(param_2 + 0x1a) = 0;
  *(undefined4 *)(param_2 + 0x12) = 0;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  *(undefined1 (*) [32])(param_2 + 0x13) = ZEXT432(0);
  *(undefined1 (*) [32])((longlong)param_2 + 0xa4) = ZEXT432(0);
  return param_2;
}

