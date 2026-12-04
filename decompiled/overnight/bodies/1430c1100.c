/* 1430c1100 | Ghidra decompilation */

void FUN_1430c1100(longlong param_1)

{
  *(byte *)(param_1 + 0xb9a) = *(byte *)(param_1 + 0xb9a) | 0x10;
  if (*(longlong *)(param_1 + 0x560) != 0) {
    FUN_1454025c0(*(longlong *)(param_1 + 0x560),param_1 + 0x558);
    *(undefined8 *)(param_1 + 0x560) = 0;
    *(undefined4 *)(param_1 + 0x568) = 0xffffffff;
  }
  return;
}

