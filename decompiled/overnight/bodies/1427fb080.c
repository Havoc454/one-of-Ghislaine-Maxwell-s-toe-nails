/* 1427fb080 | Ghidra decompilation */

void FUN_1427fb080(undefined8 param_1,undefined1 (*param_2) [16])

{
  if (param_2 != (undefined1 (*) [16])0x0) {
    *param_2 = ZEXT816(0);
    *(undefined4 *)param_2[1] = 0x3f800000;
    *(undefined4 *)(param_2[1] + 4) = 0x3f800000;
    *(undefined4 *)(param_2[1] + 8) = 0x3f800000;
    *(undefined4 *)(param_2[1] + 0xc) = 0x3f800000;
  }
  return;
}

