/* 145d0d080 | Ghidra decompilation */

void FUN_145d0d080(undefined8 param_1,undefined1 (*param_2) [32])

{
  if (param_2 == (undefined1 (*) [32])0x0) {
    return;
  }
  *param_2 = ZEXT832(0);
  *(undefined8 *)param_2[1] = 0xffffffff00000000;
  *(undefined8 *)(param_2[1] + 0x18) = 0;
  *(undefined1 (*) [16])(param_2[1] + 8) = ZEXT816(0);
  return;
}

