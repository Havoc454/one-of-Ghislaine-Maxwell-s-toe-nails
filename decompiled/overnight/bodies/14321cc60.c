/* 14321cc60 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_14321cc60(longlong *param_1,longlong *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  
  lVar4 = *param_1;
  lVar5 = *param_2;
  uVar7 = *(uint *)(*(longlong *)(lVar4 + 0x30) + 8);
  uVar1 = *(uint *)(*(longlong *)(lVar5 + 0x30) + 8);
  if (*(int *)(lVar4 + 8) == 5) {
    uVar6 = 0xffffffff;
    if ((((*(int *)(lVar5 + 8) == 5) &&
         (uVar2 = *(uint *)(lVar4 + 0x20), uVar3 = *(uint *)(lVar5 + 0x20), uVar2 <= uVar3)) &&
        (uVar6 = (uint)(uVar2 < uVar3), uVar2 >= uVar3)) && (uVar7 != uVar1)) {
      return -(uint)(uVar1 < uVar7) | 1;
    }
  }
  else {
    uVar6 = 1;
    if (*(int *)(lVar5 + 8) != 5) {
      if (_DAT_1480127a0 == 0) {
        uVar6 = 0;
      }
      else {
        if (lVar4 == _DAT_1480127a0) {
          return 0xffffffff;
        }
        uVar6 = (uint)(lVar5 == _DAT_1480127a0);
        if (lVar5 == _DAT_1480127a0) {
          return 1;
        }
      }
      if (uVar7 == uVar1) {
        uVar7 = (uint)(*(uint *)(lVar4 + 0x20) <= *(uint *)(lVar5 + 0x20)) * 2 - 1;
        if (*(uint *)(lVar4 + 0x20) == *(uint *)(lVar5 + 0x20)) {
          uVar7 = 0;
        }
        return uVar7;
      }
    }
  }
  return uVar6;
}

