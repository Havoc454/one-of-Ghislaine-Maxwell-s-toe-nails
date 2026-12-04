/* 1430c1120 | Ghidra decompilation */

void FUN_1430c1120(longlong param_1)

{
  *(byte *)(param_1 + 0xb9b) = *(byte *)(param_1 + 0xb9b) | 1;
  if (*(longlong *)(param_1 + 0x578) != 0) {
    FUN_1454025c0(*(longlong *)(param_1 + 0x578),param_1 + 0x570);
    *(undefined8 *)(param_1 + 0x578) = 0;
    *(undefined4 *)(param_1 + 0x580) = 0xffffffff;
  }
  return;
}

