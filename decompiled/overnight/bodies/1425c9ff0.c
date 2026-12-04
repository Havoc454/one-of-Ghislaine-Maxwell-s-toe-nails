/* 1425c9ff0 | Ghidra decompilation */

void FUN_1425c9ff0(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 != (undefined1 (*) [16])0x0) {
    *(undefined1 (*) [16])(*param_2 + 0xc) = ZEXT816(0);
    *param_2 = ZEXT816(0);
    *(undefined4 *)(param_2[1] + 0xc) = 0xffffffff;
    param_2[2][0] = 1;
  }
  return;
}

