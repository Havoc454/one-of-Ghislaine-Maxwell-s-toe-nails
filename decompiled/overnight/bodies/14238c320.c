/* 14238c320 | Ghidra decompilation */

byte FUN_14238c320(longlong *param_1,undefined8 param_2,int param_3)

{
  byte bVar1;
  
  if (lRam0000000149e24da8 == 0) {
    return 0;
  }
  bVar1 = *(byte *)(*param_1 + 0x38b) ^ param_3 == 0;
  if (bVar1 == 1) {
    FUN_140b85d60();
  }
  return bVar1;
}

