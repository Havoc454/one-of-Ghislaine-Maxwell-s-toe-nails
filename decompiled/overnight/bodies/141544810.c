/* 141544810 | Ghidra decompilation */

void FUN_141544810(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  auVar1 = ZEXT816(0);
  *param_2 = auVar1;
  *(undefined4 *)param_2[1] = 0xffffffff;
  *(undefined2 *)(param_2[2] + 8) = 0;
  *(undefined1 (*) [16])(param_2[1] + 4) = auVar1;
  *(undefined4 *)(param_2[2] + 0xc) = 0xffffffff;
  param_2[3] = auVar1;
  return;
}

