/* 144600250 | Ghidra decompilation */

void FUN_144600250(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined8 *)(param_2[1] + 8) = 0;
  *(undefined4 *)param_2[2] = 0;
  *param_2 = ZEXT816(0);
  *(undefined4 *)param_2[1] = 0;
  return;
}

