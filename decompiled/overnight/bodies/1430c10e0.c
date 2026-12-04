/* 1430c10e0 | Ghidra decompilation */

void FUN_1430c10e0(longlong param_1)

{
  *(byte *)(param_1 + 0xb99) = *(byte *)(param_1 + 0xb99) | 0x20;
  if (*(longlong *)(param_1 + 0x548) != 0) {
    FUN_1454025c0(*(longlong *)(param_1 + 0x548),param_1 + 0x540);
    *(undefined8 *)(param_1 + 0x548) = 0;
    *(undefined4 *)(param_1 + 0x550) = 0xffffffff;
  }
  return;
}

