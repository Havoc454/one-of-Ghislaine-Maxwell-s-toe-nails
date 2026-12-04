/* 142e81a20 | Ghidra decompilation */

void FUN_142e81a20(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 != (undefined1 (*) [16])0x0) {
    *(undefined4 *)param_2[2] = 0;
    *param_2 = ZEXT816(0);
    *(undefined1 (*) [16])(*param_2 + 0xc) = ZEXT816(0);
  }
  return;
}

