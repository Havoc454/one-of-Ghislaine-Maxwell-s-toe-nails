/* 142ac6150 | Ghidra decompilation */

void FUN_142ac6150(undefined8 param_1,undefined1 (*param_2) [32])

{
  if (param_2 == (undefined1 (*) [32])0x0) {
    return;
  }
  *param_2 = ZEXT832(0);
  *(undefined8 *)param_2[1] = 0x3f80000000000000;
  *(undefined4 *)(param_2[1] + 8) = 0x1c;
  *(undefined2 *)(param_2[1] + 0xc) = 0;
  *(undefined4 *)(*param_2 + 0x14) = 0x2e2fe61d;
  return;
}

