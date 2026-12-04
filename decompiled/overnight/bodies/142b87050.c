/* 142b87050 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142b87050(longlong *param_1)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar4 = *param_1;
  uVar1 = *(undefined4 *)(lVar4 + 0x9c);
  cVar2 = FUN_143834180(uVar1,*(undefined4 *)(lVar4 + 0xb4),1);
  if (((cVar2 == '\0') || (lVar3 = FUN_14113c280(uVar1), lVar3 == 0)) ||
     (*(int *)(lVar3 + 0x10) != 0)) {
    return;
  }
  lVar4 = FUN_140830a10(lVar4);
  lVar4 = FUN_1405ef460(*(undefined4 *)(lVar4 + 0x9c));
  if (lVar4 != 0) {
    do {
      FUN_143d0ffb0(lVar4);
      if (*(longlong *)(lVar4 + 0x28) == 0) break;
      lVar4 = FUN_1405ef460(*(undefined4 *)(*(longlong *)(lVar4 + 0x28) + 0x9c));
    } while (lVar4 != 0);
  }
  FUN_143bfd310(lVar3);
  uVar1 = _DAT_14abbef40;
  *(undefined4 *)(lVar3 + 0x10) = 1;
  *(undefined4 *)(lVar3 + 0x14) = uVar1;
  uVar5 = *(ulonglong *)(lVar3 + 8) & 0xfffffffffffffff0;
  lVar4 = FUN_144eb3780(*(undefined4 *)(uVar5 + 0x9c));
  if (lVar4 != 0) {
    FUN_1450ebcd0(lVar4,5);
    uVar5 = *(ulonglong *)(lVar3 + 8) & 0xfffffffffffffff0;
  }
  if (((uVar5 != 0) && (*(char *)(uVar5 + 0x30) == '\x02')) &&
     (((byte)(*(char *)(uVar5 + 0xfa) - 0xcU) < 3 &&
      (lVar4 = FUN_140830a60(*(undefined4 *)(uVar5 + 0x9c)), lVar4 != 0)))) {
    *(byte *)(lVar4 + 0xd8) = *(byte *)(lVar4 + 0xd8) | 4;
  }
  return;
}

