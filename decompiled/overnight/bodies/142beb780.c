/* 142beb780 | Ghidra decompilation */

void FUN_142beb780(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined8 *)(param_2[1] + 8) = 0;
  *(undefined4 *)param_2[2] = 0;
  *(undefined4 *)(param_2[2] + 8) = 0;
  *param_2 = ZEXT816(0);
  *(undefined4 *)param_2[1] = 0;
  *(undefined8 *)(param_2[2] + 0xc) = 0x3f80000000000000;
  *(undefined8 *)(param_2[3] + 4) = 0xbf800000bf800000;
  *(undefined1 (*) [32])(param_2[3] + 0xc) = ZEXT832(0);
  *(undefined8 *)(param_2[5] + 9) = 0;
  return;
}

