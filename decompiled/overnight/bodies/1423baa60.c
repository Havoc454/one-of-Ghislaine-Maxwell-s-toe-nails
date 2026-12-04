/* 1423baa60 | Ghidra decompilation */

byte FUN_1423baa60(byte *param_1,longlong param_2)

{
  byte bVar1;
  
  if (lRam0000000149e24da8 == 0) {
    return 0;
  }
  bVar1 = *(byte *)(param_2 + 0x34) ^ *param_1;
  if (bVar1 == 1) {
    FUN_140b85d60();
  }
  return bVar1;
}

