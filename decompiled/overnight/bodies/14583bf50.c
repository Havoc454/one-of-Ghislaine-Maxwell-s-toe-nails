/* 14583bf50 | Ghidra decompilation */

undefined1 (*) [16] FUN_14583bf50(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  undefined1 (*in_RAX) [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return in_RAX;
  }
  auVar1 = ZEXT816(0);
  param_2[2] = auVar1;
  *param_2 = auVar1;
  *(undefined8 *)param_2[1] = 0;
  *(undefined4 *)param_2[3] = 0x3f800000;
  *(undefined4 *)(param_2[3] + 4) = 0x3f800000;
  *(undefined4 *)(param_2[3] + 8) = 0x3f800000;
  *(undefined4 *)(param_2[3] + 0xc) = 0x3f800000;
  param_2[4] = auVar1;
  *(undefined4 *)param_2[5] = 0x3f800000;
  *(undefined4 *)(param_2[5] + 4) = 0x3f800000;
  *(undefined4 *)(param_2[5] + 8) = 0x3f800000;
  *(undefined4 *)(param_2[5] + 0xc) = 0x3f800000;
  *(undefined1 (*) [32])(param_2 + 6) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2[7] + 6) = ZEXT832(0);
  return param_2;
}

