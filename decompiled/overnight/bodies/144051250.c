/* 144051250 | Ghidra decompilation */

void FUN_144051250(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 != (undefined1 (*) [16])0x0) {
    *param_2 = ZEXT816(0);
    *(undefined1 (*) [32])(param_2[1] + 0xc) = ZEXT832(0);
    *(undefined1 (*) [16])(param_2[4] + 8) = ZEXT816(0);
    *(undefined4 *)(param_2[8] + 4) = 0;
    *(undefined1 (*) [32])(param_2[6] + 4) = ZEXT832(0);
  }
  return;
}

