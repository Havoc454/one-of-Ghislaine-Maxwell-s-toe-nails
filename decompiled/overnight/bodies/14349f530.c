/* 14349f530 | Ghidra decompilation */

void FUN_14349f530(longlong param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  if (param_1 != 0) {
    if (*(uint *)(param_1 + 0x5cc) < 2) {
      if (param_4 == 2) {
        return;
      }
    }
    else if (param_4 == 1) {
      return;
    }
    *(byte *)(param_1 + 0x1f9) = *(byte *)(param_1 + 0x1f9) & 0x7f;
    *(undefined4 *)(param_1 + 0x5cc) = 0xffffffff;
    *(byte *)(param_1 + 0x451) = *(byte *)(param_1 + 0x451) | 0x20;
  }
  return;
}

