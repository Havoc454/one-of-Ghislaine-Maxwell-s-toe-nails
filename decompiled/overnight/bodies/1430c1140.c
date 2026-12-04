/* 1430c1140 | Ghidra decompilation */

void FUN_1430c1140(longlong param_1)

{
  *(byte *)(param_1 + 0xb99) = *(byte *)(param_1 + 0xb99) | 1;
  if (*(longlong *)(param_1 + 0x590) != 0) {
    FUN_1454025c0(*(longlong *)(param_1 + 0x590),param_1 + 0x588);
    *(undefined8 *)(param_1 + 0x590) = 0;
    *(undefined4 *)(param_1 + 0x598) = 0xffffffff;
  }
  return;
}

