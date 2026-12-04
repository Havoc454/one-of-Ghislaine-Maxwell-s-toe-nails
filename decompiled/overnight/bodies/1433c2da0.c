/* 1433c2da0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1433c2da0(longlong *param_1)

{
  byte bVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  uint uVar7;
  
  lVar4 = *param_1;
  bVar1 = *(byte *)(param_1 + 1);
  if (((char)*(uint *)(lVar4 + 0x70) < '\0' == (bool)bVar1) ||
     (*(uint *)(lVar4 + 0x70) = *(uint *)(lVar4 + 0x70) & 0xffffff7f | (uint)bVar1 << 7, bVar1 == 0)
     ) {
    return;
  }
  uVar2 = *(uint *)((longlong)_DAT_14a9ec8f0 + 0xc);
  if (0 < (int)uVar2) {
    uVar7 = 0;
    plVar5 = _DAT_14a9ec8f0;
    do {
      lVar3 = *plVar5;
      if (lVar3 != 0 &&
          (~*(uint *)(plVar5[5] + (ulonglong)(uVar7 & 0x1ffff) * 4) & *(uint *)(plVar5 + 6)) == 0) {
        uVar6 = (ulonglong)((uVar7 & 0x1ffff) * (int)plVar5[1]);
        FUN_142858070(*(undefined8 *)(lVar3 + 0x28 + uVar6),*(undefined8 *)(lVar3 + 0x38 + uVar6),
                      lVar4);
        plVar5 = _DAT_14a9ec8f0;
      }
      uVar7 = uVar7 + 1;
    } while (uVar2 != uVar7);
  }
  return;
}

