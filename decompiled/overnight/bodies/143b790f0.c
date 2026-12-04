/* 143b790f0 | Ghidra decompilation */

void FUN_143b790f0(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 != (undefined1 (*) [16])0x0) {
    *(undefined4 *)param_2[1] = 0;
    *param_2 = ZEXT816(0);
    *(undefined1 (*) [16])(param_2[1] + 8) = ZEXT816(0);
  }
  return;
}

