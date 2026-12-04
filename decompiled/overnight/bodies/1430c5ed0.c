/* 1430c5ed0 | Ghidra decompilation */

void FUN_1430c5ed0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [16];
  
  if (param_2 != (undefined1 (*) [16])0x0) {
    auVar1 = ZEXT816(0);
    *(undefined4 *)(param_2[3] + 8) = 0;
    *param_2 = auVar1;
    *(undefined1 (*) [16])(*param_2 + 0xc) = auVar1;
    *(undefined4 *)param_2[3] = 0;
    param_2[2] = auVar1;
  }
  return;
}

