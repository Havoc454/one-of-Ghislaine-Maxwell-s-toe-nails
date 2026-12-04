/* 14340fcd0 | Ghidra decompilation */

void FUN_14340fcd0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  
  if (param_2 != (undefined1 (*) [16])0x0) {
    *(undefined8 *)param_2[4] = 0;
    *(undefined4 *)(param_2[4] + 8) = 0;
    auVar1 = ZEXT816(0);
    *param_2 = auVar1;
    *(undefined1 (*) [16])(*param_2 + 0xc) = auVar1;
    param_2[2] = auVar1;
    *(undefined1 (*) [16])(param_2[2] + 0xc) = auVar1;
  }
  return;
}

