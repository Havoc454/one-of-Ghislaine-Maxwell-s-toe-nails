/* 144b49680 | Ghidra decompilation */

undefined8 FUN_144b49680(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  short sVar3;
  uint uVar4;
  
  **(undefined1 **)(param_1 + 2) = 1;
  uVar2 = *param_1;
  if ((uVar2 != 0) && (sVar3 = FUN_14294ef80(), sVar3 == -1)) {
    uVar4 = *(uint *)(lRam000000014abcc548 +
                     ((ulonglong)uVar2 % (ulonglong)uRam000000014abcc550) * 4);
    if (uVar4 == 0xffffffff) {
      return 0;
    }
    do {
      puVar1 = (uint *)(lRam000000014abcc538 + (ulonglong)uVar4 * 0xc);
      if (*puVar1 == uVar2) {
        if ((~puVar1[1] & 0x3fffff) == 0) {
          return 0;
        }
        sVar3 = FUN_14294ef50();
        if (sVar3 == -1) {
          return 0;
        }
        FUN_14294ecf0((longlong)sVar3 * 0x48 + 0x147bb53c0,(ulonglong)uVar2,0);
        uRam0000000147bb7df0 = 1;
        return 1;
      }
      uVar4 = puVar1[2];
    } while (uVar4 != 0xffffffff);
  }
  return 0;
}

