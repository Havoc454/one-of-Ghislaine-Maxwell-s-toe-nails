/* 145ebc600 | Ghidra decompilation */

void FUN_145ebc600(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 != (undefined1 (*) [16])0x0) {
    *param_2 = ZEXT816(0);
    *(undefined8 *)param_2[1] = 0xbf8000003f800000;
    *(undefined8 *)(param_2[1] + 8) = 0x3f800000bf800000;
    *(undefined8 *)param_2[2] = 0x3f8000003f800000;
    *(undefined8 *)(param_2[2] + 8) = 0xbf800000bf800000;
  }
  return;
}

