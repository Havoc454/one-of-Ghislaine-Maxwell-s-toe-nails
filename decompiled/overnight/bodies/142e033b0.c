/* 142e033b0 | Ghidra decompilation */

void FUN_142e033b0(undefined8 param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (uRam000000014ab76bc4 != 0) {
    uVar4 = 0;
    lVar3 = lRam000000014ab76bc8;
    uVar2 = uRam000000014ab76bc4;
    do {
      lVar1 = *(longlong *)(lVar3 + uVar4 * 8);
      if ((lVar1 != 0) && (*(int *)(lVar1 + 0xe8) == param_2)) {
        FUN_142e034f0();
        lVar3 = lRam000000014ab76bc8;
        uVar2 = uRam000000014ab76bc4;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar2);
  }
  return;
}

