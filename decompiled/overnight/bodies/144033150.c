/* 144033150 | Ghidra decompilation */

undefined1 (*) [32] FUN_144033150(undefined8 param_1,undefined1 (*param_2) [32])

{
  undefined1 (*in_RAX) [32];
  
  if (param_2 == (undefined1 (*) [32])0x0) {
    return in_RAX;
  }
  *(undefined8 *)param_2[1] = 0;
  *param_2 = ZEXT832(0);
  InitObject_VTable_1462fe9d0_14134a5c0();
  *(undefined8 *)(*param_2 + 0x10) = 0;
  *(undefined8 *)(*param_2 + 0x18) = 0;
  *(undefined4 *)param_2[1] = 0;
  *(undefined **)*param_2 = &UNK_14658de90;
  *(undefined4 *)(param_2[1] + 8) = 0;
  *(undefined4 *)(param_2[2] + 0x18) = 0;
  param_2[2][0x1c] = 0;
  *(undefined4 *)(param_2[2] + 0x10) = 0;
  *(undefined1 (*) [32])(param_2[1] + 0x10) = ZEXT432(0);
  FUN_14134a5a0(param_2 + 3,param_2);
  return param_2;
}

