/* 142993d90 | Ghidra decompilation */

void FUN_142993d90(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *param_2 = auVar1;
  *(undefined8 *)param_2[1] = 0x4120000000000000;
  *(undefined4 *)(param_2[1] + 8) = 1;
  *(undefined8 *)param_2[7] = 0;
  *(undefined4 *)(param_2[7] + 8) = 0;
  *(undefined8 *)param_2[8] = 0;
  *(undefined4 *)(param_2[8] + 8) = 0;
  *(undefined4 *)param_2[0xb] = 0;
  *(undefined8 *)(param_2[0xb] + 8) = 0;
  *(undefined1 (*) [16])(param_2[1] + 0xc) = auVar1;
  *(undefined2 *)(param_2[2] + 0xc) = 0;
  *(undefined1 (*) [32])(param_2 + 3) = ZEXT832(0);
  *(undefined1 (*) [32])(param_2[4] + 0xc) = ZEXT832(0);
  *(undefined1 (*) [16])(param_2[9] + 0xc) = auVar1;
  param_2[9] = auVar1;
  return;
}

