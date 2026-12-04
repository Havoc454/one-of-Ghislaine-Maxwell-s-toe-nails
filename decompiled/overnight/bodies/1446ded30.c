/* 1446ded30 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1446ded30(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong alStack_48 [6];
  
  uVar4 = *param_1;
  if (uVar4 != 0x1ffff) {
    uVar1 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar4 & 0x1ffff) * 4);
    if (((((~uVar1 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
         ((uVar1 & 0x7fe0000) == (uVar4 & 0xfffe0000))) && (*_DAT_14abb6918 != 0)) &&
       (uVar1 = param_1[1], uVar1 != 0x1ffff)) {
      uVar2 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
      if ((((~uVar2 & *(uint *)(_DAT_14abbe8c8 + 6)) == 0) &&
          ((uVar2 & 0x7fe0000) == (uVar1 & 0xfffe0000))) && (*_DAT_14abbe8c8 != 0)) {
        lVar5 = *_DAT_14abb6918 + (ulonglong)((uVar4 & 0x1ffff) * (int)_DAT_14abb6918[1]);
        cVar3 = JumpTo_144fc0710_144fc0700();
        if (cVar3 != '\0') {
          uVar4 = JumpTo_14522cfb0_14522cfa0(lVar5,alStack_48,6);
          if (uVar4 != 0) {
            uVar6 = 0;
            do {
              if (alStack_48[uVar6] != 0) {
                FUN_142db4730(lVar5);
              }
              uVar6 = uVar6 + 1;
            } while (uVar4 != uVar6);
          }
        }
        return;
      }
    }
  }
  return;
}

