/* 1431c40e0 | Ghidra decompilation */

void FUN_1431c40e0(undefined8 param_1,undefined1 (*param_2) [16])

{
  undefined1 auVar1 [32];
  
  if (param_2 != (undefined1 (*) [16])0x0) {
    *(undefined8 *)(param_2[0x11] + 8) = 0;
    *param_2 = ZEXT816(0);
    *(undefined1 (*) [16])(*param_2 + 0xc) = ZEXT816(0);
    *(undefined4 *)(param_2[4] + 8) = 0;
    *(undefined1 (*) [32])(param_2[2] + 8) = ZEXT832(0);
    *(undefined1 (*) [32])(param_2[5] + 8) = ZEXT832(0);
    *(undefined4 *)(param_2[7] + 8) = 0;
    auVar1 = ZEXT832(0);
    *(undefined1 (*) [32])(param_2[8] + 8) = auVar1;
    *(undefined4 *)(param_2[10] + 8) = 0;
    *(undefined4 *)(param_2[0xd] + 8) = 0;
    *(undefined1 (*) [32])(param_2[0xb] + 8) = auVar1;
    *(undefined4 *)(param_2[0x10] + 8) = 0;
    *(undefined1 (*) [32])(param_2[0xe] + 8) = auVar1;
  }
  return;
}

