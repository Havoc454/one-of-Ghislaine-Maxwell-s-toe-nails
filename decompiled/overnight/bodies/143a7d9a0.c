/* 143a7d9a0 | Ghidra decompilation */

undefined8 FUN_143a7d9a0(longlong param_1,longlong param_2,longlong param_3)

{
  if (((((*(byte *)(param_3 + 0x1b) & 0x20) == 0) ||
       ((*(uint *)(param_2 + 0x170) & (uint)*(ushort *)(param_1 + 0x688)) != 0)) ||
      ((~*(uint *)(param_1 + 0x680) & 0x84) != 0)) ||
     ((*(char *)(param_2 + 0x16a) == '\x01' && (*(char *)(param_2 + 0x16b) == '\x01')))) {
    return 1;
  }
  return 0;
}

