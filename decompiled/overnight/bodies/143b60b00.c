/* 143b60b00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_143b60b00(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  uVar2 = *param_1;
  if ((ulonglong)uVar2 == 0x1ffff) {
    return 0x1ffff;
  }
  uVar3 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
  if ((~uVar3 & *(uint *)(_DAT_14abbe8c8 + 6)) != 0) {
    return (ulonglong)uVar2;
  }
  if ((uVar3 & 0x7fe0000) != (uVar2 & 0xfffe0000)) {
    return (ulonglong)(uVar2 & 0xfffe0000);
  }
  if (*_DAT_14abbe8c8 == 0) {
    return 0;
  }
  lVar7 = *_DAT_14abbe8c8 + (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_14abbe8c8[1]);
  uVar2 = param_1[1];
  cVar4 = FUN_14080e010(uVar2,CONCAT71((uint7)(uint3)(uVar2 >> 8),1));
  if (cVar4 != '\0') {
    uVar1 = *(undefined4 *)(lVar7 + 0x9c);
    lVar5 = FUN_1400f85a0(uVar1);
    if ((lVar5 != 0) && (*(uint *)(lVar5 + 0x50) != 0)) {
      if (*(uint *)(lVar5 + 0x50) == uVar2) {
        return *(ulonglong *)(lVar5 + 0x58);
      }
      cVar4 = FUN_1433e4c00(_DAT_14ab5d000,uVar1,0xb);
      if (cVar4 == '\0') {
        return 0;
      }
    }
    lVar5 = FUN_14439df40(uVar2);
    if (lVar5 != 0) {
      uVar6 = FUN_14111b630(_DAT_14ab5d000,lVar5,lVar7,0xb,0);
      return uVar6;
    }
  }
  return 0;
}

