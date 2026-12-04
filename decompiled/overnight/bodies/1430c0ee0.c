/* 1430c0ee0 | Ghidra decompilation */

void FUN_1430c0ee0(longlong param_1)

{
  *(byte *)(param_1 + 0xb96) = *(byte *)(param_1 + 0xb96) | 1;
  if (*(longlong *)(param_1 + 0x2c0) != 0) {
    FUN_14507f850(*(longlong *)(param_1 + 0x2c0),param_1 + 0x2b8);
    *(undefined8 *)(param_1 + 0x2c0) = 0;
    *(undefined4 *)(param_1 + 0x2c8) = 0xffffffff;
  }
  return;
}

