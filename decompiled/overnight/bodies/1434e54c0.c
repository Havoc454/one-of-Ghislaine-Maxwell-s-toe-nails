/* 1434e54c0 | Ghidra decompilation */

void FUN_1434e54c0(longlong param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  if ((param_4 == 0x1000) && ((*(ushort *)(param_1 + 0x708) >> 0xd & 1) == 0)) {
    *(ushort *)(param_1 + 0x708) = *(ushort *)(param_1 + 0x708) | 0x2000;
  }
  return;
}

