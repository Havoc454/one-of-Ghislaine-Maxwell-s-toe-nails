/* 14303df60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_14303df60(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  ulonglong uVar6;
  
  uVar4 = _DAT_14a922bd0;
  uVar1 = *param_1;
  uVar6 = (ulonglong)uVar1 & 0x1ffff;
  if ((uVar6 != 0x1ffff) &&
     (plVar3 = *(longlong **)((ulonglong)(uVar1 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
     plVar3 != (longlong *)0x0)) {
    uVar2 = *(uint *)(plVar3[5] + uVar6 * 4);
    if (((uVar2 >> 0x11 & 0x3ff) == uVar1 >> 0x16) &&
       (((uVar2 & *(uint *)(plVar3 + 6)) == *(uint *)(plVar3 + 6) && (*plVar3 != 0)))) {
      lVar5 = FUN_14013ee80(_DAT_14a922bd0,*plVar3 + (ulonglong)(uint)((int)uVar6 * (int)plVar3[1]))
      ;
      if (lVar5 == 0) {
        return 0;
      }
      if (lVar5 != 0) {
        FUN_1412ffeb0(*(undefined4 *)(lVar5 + 0xd4));
        FUN_1412ffe60(lVar5);
        FUN_1412ffe70(uVar4,lVar5);
        FUN_1412ffff0(uVar4,lVar5);
      }
      return (ulonglong)(lVar5 != 0);
    }
  }
  return uVar6;
}

