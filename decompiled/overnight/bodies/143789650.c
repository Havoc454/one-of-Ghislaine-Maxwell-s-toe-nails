/* 143789650 | Ghidra decompilation */

void FUN_143789650(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *(undefined8 *)(param_2[1] + 4) = 0xb58312be00000005;
  *param_2 = ZEXT816(0);
  *(undefined4 *)param_2[1] = 0;
  return;
}

