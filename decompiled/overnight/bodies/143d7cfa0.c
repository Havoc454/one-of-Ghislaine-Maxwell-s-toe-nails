/* 143d7cfa0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143d7cfa0(uint *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = (longlong)_DAT_14a210d10 * 0x548 + 0x1497e0060 +
          (ulonglong)
          *(uint *)((ulonglong)*(uint *)(lRam000000014ab433a0 + (ulonglong)*param_1 * 4) * 4 +
                   0x14ab43258) * 0x18;
  uVar1 = (ulonglong)*(uint *)(lVar3 + 4);
  if (uVar1 != 0) {
    lVar2 = *(longlong *)(lVar3 + 8);
    if (*(int *)(*(longlong *)(lVar3 + 0x10) + 8) == 0x13) {
      lVar3 = uVar1 * 0x30;
      do {
        if (1 < *(int *)(lVar2 + 0x24)) {
          FUN_1450a1150(lVar2);
        }
        lVar2 = lVar2 + 0x30;
        lVar3 = lVar3 + -0x30;
      } while (lVar3 != 0);
    }
    else {
      lVar3 = uVar1 * 0x30;
      do {
        if (1 < *(int *)(lVar2 + 0x24)) {
          FUN_1450a1150(lVar2);
          FUN_1450a1190(lVar2);
        }
        lVar2 = lVar2 + 0x30;
        lVar3 = lVar3 + -0x30;
      } while (lVar3 != 0);
    }
  }
  return;
}

