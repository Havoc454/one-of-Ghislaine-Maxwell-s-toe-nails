/* 142ac58b0 | Ghidra decompilation */

void FUN_142ac58b0(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 == (undefined1 (*) [16])0x0) {
    return;
  }
  *param_2 = ZEXT816(0);
  *(undefined8 *)param_2[1] = 0;
  *(undefined8 *)(param_2[1] + 8) = 500;
  *(undefined8 *)param_2[2] = 0x428c000000050288;
  *(undefined8 *)(param_2[2] + 8) = 0;
  *(undefined8 *)param_2[3] = 0x3e19999a3cf5c28f;
  *(undefined8 *)(param_2[3] + 8) = 0xbf8000003e19999a;
  return;
}

