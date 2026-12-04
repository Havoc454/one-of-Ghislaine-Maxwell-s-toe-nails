/* 142bafe80 | Ghidra decompilation */

void FUN_142bafe80(undefined8 param_1,undefined1 (*param_2) [32])

{
  if (param_2 != (undefined1 (*) [32])0x0) {
    *(undefined1 (*) [32])(*param_2 + 0xc) = ZEXT832(0);
    *param_2 = ZEXT832(0);
    *(undefined8 *)param_2[2] = 0;
    *(undefined1 (*) [16])(param_2[1] + 0x10) = ZEXT816(0);
  }
  return;
}

