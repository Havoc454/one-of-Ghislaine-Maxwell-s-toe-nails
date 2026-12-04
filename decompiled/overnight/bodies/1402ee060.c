/* 1402ee060 | Ghidra decompilation */

ulonglong thunk_FUN_1451b3f00(void)

{
  ulonglong uVar1;
  undefined8 uVar2;
  
  if (iRam000000014a94378c == iRam0000000149283b54) {
    uVar1 = (ulonglong)CONCAT31((int3)((uint)iRam000000014a94378c >> 8),uRam0000000149283b52);
  }
  else {
    iRam0000000149283b54 = iRam000000014a94378c;
    if (DAT_14abbe2e0 == '\0') {
      uVar2 = FUN_144f7b6a0();
      if ((((char)uVar2 == '\0') && (DAT_14abbe2e1 != '\x01')) && (cRam000000014927f894 != '\0')) {
        uVar1 = CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
        uRam0000000149283b52 = 1;
        goto code_r0x0001451b3f18;
      }
    }
    uRam0000000149283b52 = 0;
    uVar1 = 0;
  }
code_r0x0001451b3f18:
  return uVar1 & 0xffffffffffffff01;
}

