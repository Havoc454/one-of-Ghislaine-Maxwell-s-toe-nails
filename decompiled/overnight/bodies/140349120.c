/* 140349120 | Ghidra decompilation */

undefined8 FUN_140349120(longlong param_1,longlong param_2,longlong param_3)

{
  undefined8 uVar1;
  
  uVar1 = 1;
  if (((((*(byte *)(param_3 + 0x1b) & 0x20) != 0) &&
       ((*(uint *)(param_2 + 0x170) & (uint)*(ushort *)(param_1 + 0x688)) == 0)) &&
      ((~*(uint *)(param_1 + 0x680) & 0x84) == 0)) &&
     ((*(char *)(param_2 + 0x16a) != '\x01' || (*(char *)(param_2 + 0x16b) != '\x01')))) {
    uVar1 = 0;
  }
  return uVar1;
}

