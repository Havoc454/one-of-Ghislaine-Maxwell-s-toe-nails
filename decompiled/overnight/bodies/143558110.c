/* 143558110 | Ghidra decompilation */

void FUN_143558110(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *param_2 = ZEXT816(0);
  *(undefined8 *)param_2[1] = 0xff2929a6ff2929a6;
  *(undefined4 *)(param_2[1] + 8) = 0xff2929a6;
  return;
}

