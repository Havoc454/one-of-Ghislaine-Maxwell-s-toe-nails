/* 140a6d990 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 thunk_FUN_140a6d9a0(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  
  if (param_1 == 0) {
code_r0x000140a6d9e7:
    uVar6 = 0;
  }
  else {
    if ((*(byte *)(param_1 + 0x154) & 1) == 0) {
      return 0;
    }
    lVar5 = *(longlong *)(param_1 + 0x48);
    if (lVar5 == 0) {
      return 0;
    }
    if (*(char *)(lVar5 + 0x30) == '\x04') {
      uVar7 = *(undefined4 *)(lVar5 + 0x9c);
      lVar4 = FUN_144fbbe70(uVar7);
      if ((lVar4 != 0) &&
         (cVar3 = JumpTo_140ae51e0_140a6da90(*(undefined8 *)(lVar4 + 0x40)), cVar3 != '\0')) {
        cVar3 = FUN_140c83910(*(undefined8 *)(lVar4 + 8));
        if (cVar3 == '\0') {
          return 1;
        }
        uVar7 = *(undefined4 *)(lVar5 + 0x9c);
      }
      lVar5 = FUN_144fa0d70(uVar7);
      if ((lVar5 == 0) || (cVar3 = FUN_140a6daa0(*(undefined4 *)(lVar5 + 0x10)), cVar3 == '\0'))
      goto code_r0x000140a6d9e7;
    }
    else if (((((*(char *)(lVar5 + 0x30) == '\x03') &&
               (lVar5 = FUN_144f03110(*(undefined4 *)(lVar5 + 0x9c)), lVar5 != 0)) &&
              (uVar1 = *(uint *)(lVar5 + 0x50), uVar1 != 0x1ffff)) &&
             ((uVar2 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar1 & 0x1ffff) * 4),
              (~uVar2 & *(uint *)(_DAT_14abb6918 + 6)) == 0 &&
              ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))))) && (*_DAT_14abb6918 != 0))
    goto code_r0x000140a6d9e7;
    uVar6 = 1;
  }
  return uVar6;
}

