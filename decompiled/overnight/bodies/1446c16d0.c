/* 1446c16d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1446c16d0(uint *param_1)

{
  uint uVar1;
  longlong *plVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  bool bVar7;
  undefined4 uStack_1fc;
  undefined1 auStack_1f8 [56];
  uint uStack_1c0;
  longlong lStack_120;
  short sStack_116;
  GameString16 GStack_d8;
  undefined4 uStack_c8;
  int iStack_98;
  
  uVar4 = *param_1;
  if (uVar4 == 0x1ffff) {
LAB_1446c171b:
    lVar6 = 0;
  }
  else {
    uVar1 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar4 & 0x1ffff) * 4);
    if (((~uVar1 & *(uint *)(_DAT_14abb6918 + 6)) != 0) ||
       ((uVar1 & 0x7fe0000) != (uVar4 & 0xfffe0000))) goto LAB_1446c171b;
    lVar6 = (ulonglong)((uVar4 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
  }
  uVar4 = param_1[1];
  if (uVar4 != 0x1ffff) {
    uVar1 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar4 & 0x1ffff) * 4);
    if (((~uVar1 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
       ((uVar1 & 0x7fe0000) == (uVar4 & 0xfffe0000))) {
      bVar7 = *_DAT_14abb6918 != 0;
      goto LAB_1446c1767;
    }
  }
  bVar7 = false;
LAB_1446c1767:
  uVar4 = param_1[2];
  if (uVar4 != 0x1ffff) {
    uVar1 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar4 & 0x1ffff) * 4);
    if ((~uVar1 & *(uint *)(_DAT_14abbe8c8 + 6)) == 0) {
      if ((uVar1 & 0x7fe0000) == (uVar4 & 0xfffe0000)) {
        if ((!(bool)(bVar7 ^ 1) && lVar6 != 0) && (*_DAT_14abbe8c8 != 0)) {
          cVar3 = FUN_1452e9040(uRam0000000147c32024);
          if (cVar3 != '\0') {
            uStack_1fc = 0x379650ae;
            FUN_1407d1e30(auStack_1f8);
            plVar2 = *(longlong **)((ulonglong)*(byte *)(lVar6 + 0x30) * 8 + 0x14abbe7c0);
            uVar4 = (uint)((ulonglong)(lVar6 - *plVar2) / (ulonglong)*(uint *)(plVar2 + 1)) &
                    0x1ffff;
            uStack_1c0 = (*(byte *)(lVar6 + 0x30) & 0x1f) << 0x11 | uVar4 |
                         (*(uint *)(plVar2[5] + (ulonglong)uVar4 * 4) & 0x7fe0000) << 5;
            uStack_c8 = 0x379650ae;
            _DAT_146df5b88 = (_DAT_146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (_DAT_146df5b88 >> 0x20);
            iStack_98 = (int)((float)(iRam000000014a94aebc - iRam000000014a94b190) * 3.0517578e-05 *
                             (float)((uint)_DAT_146df5b88 & 0x7fff)) + iRam000000014a94b190;
            iVar5 = FUN_142d49950(&uStack_1fc,auStack_1f8,*(undefined4 *)(lVar6 + 0x9c));
            if (iVar5 != 0) {
              FUN_141774140(0x147c32024,uRam000000014a94b1c8,uRam000000014a94aeec);
            }
            ReleaseGameString(&GStack_d8);
            if ((sStack_116 != 0) && (lStack_120 != 0)) {
              FreeGameMemory();
            }
          }
          return;
        }
      }
    }
  }
  return;
}

