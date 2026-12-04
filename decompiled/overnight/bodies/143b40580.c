/* 143b40580 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143b40580(int *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  
  if ((ulonglong)uRam000000014a17e2d4 != 0) {
    uVar3 = 0;
    do {
      lVar1 = *(longlong *)(uVar3 * 8 + 0x14a17e2d8);
      if (0 < (longlong)*(int *)(lVar1 + 0x24)) {
        lVar4 = 0;
        do {
          lVar2 = *(longlong *)(lVar1 + 0x28 + lVar4 * 8);
          if (((lVar2 != 0) && (*(int *)(lVar2 + 0x14) == 4)) && (*(int *)(lVar2 + 0xc) == *param_1)
             ) {
            FUN_14576b2e0((ulonglong)*(uint *)(lVar1 + 4) * 0x490 + 0x14a172c50,lVar2);
            FUN_140a92c40(lVar2);
            uRam000000014a17f9c8 = _DAT_14abbef44;
            return;
          }
          lVar4 = lVar4 + 1;
        } while (*(int *)(lVar1 + 0x24) != lVar4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != uRam000000014a17e2d4);
  }
  return;
}

