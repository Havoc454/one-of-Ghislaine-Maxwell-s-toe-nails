/* 1457e65b0 | Ghidra decompilation */

void FUN_1457e65b0(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined1 (*) [16])(*param_2 + 0xc) = ZEXT816(0);
  *param_2 = ZEXT816(0);
  *(undefined8 *)(param_2[1] + 0xc) = 0xffffffff;
  return;
}

