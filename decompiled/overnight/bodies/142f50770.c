/* 142f50770 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142f50770(uint *param_1)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined1 auStack_208 [16];
  undefined1 uStack_1f8;
  undefined1 uStack_1f5;
  undefined1 uStack_1ef;
  uint uStack_1d0;
  longlong lStack_130;
  short sStack_126;
  GameString16 GStack_e8;
  undefined4 uStack_d8;
  
  uVar4 = *param_1;
  if (uVar4 != 0x1ffff) {
    uVar9 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar4 & 0x1ffff) * 4);
    if ((((~uVar9 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
        ((uVar9 & 0x7fe0000) == (uVar4 & 0xfffe0000))) && (*_DAT_14abb6918 != 0)) {
      lVar7 = *_DAT_14abb6918 + (ulonglong)((uVar4 & 0x1ffff) * (int)_DAT_14abb6918[1]);
      cVar2 = FUN_140518c70();
      if (cVar2 != '\0') {
        iVar3 = FUN_1410a9b10(lVar7);
        if (iVar3 == 0) {
          uVar10 = *(undefined4 *)(lVar7 + 0x9c);
          lVar5 = FUN_145226dc0(uVar10);
          if ((lVar5 != 0) && (uVar4 = *(uint *)(lVar5 + 0x660), uVar4 != 0x1ffff)) {
            uVar9 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar4 & 0x1ffff) * 4);
            if ((~uVar9 & *(uint *)(_DAT_14abb6918 + 6)) == 0) {
              uVar9 = uVar9 & 0x7fe0000;
              if ((uVar9 == (uVar4 & 0xfffe0000)) && (*_DAT_14abb6918 != 0)) {
                lVar8 = *_DAT_14abb6918 + (ulonglong)((uVar4 & 0x1ffff) * (int)_DAT_14abb6918[1]);
                lVar5 = FUN_1407ba8d0(*(undefined4 *)(lVar8 + 0x9c),uVar4 & 0xfffe0000,uVar9,0);
                if (lVar5 != 0) {
                  lVar6 = FUN_144f68b80(uVar10);
                  if (((lVar6 != 0) && (iVar3 = *(int *)(lVar6 + 0x5f2c), 2 < iVar3)) &&
                     (*(int *)(lVar5 + 0x68c) < iVar3)) {
                    uVar10 = 0x8a74278c;
                    if (iVar3 == 6) {
                      uVar10 = 0xd1c89f99;
                    }
                    FUN_1407d1e30(auStack_208);
                    plVar1 = *(longlong **)((ulonglong)*(byte *)(lVar7 + 0x30) * 8 + 0x14abbe7c0);
                    uVar4 = (uint)((ulonglong)(lVar7 - *plVar1) / (ulonglong)*(uint *)(plVar1 + 1))
                            & 0x1ffff;
                    uStack_1d0 = (*(byte *)(lVar7 + 0x30) & 0x1f) << 0x11 | uVar4 |
                                 (*(uint *)(plVar1[5] + (ulonglong)uVar4 * 4) & 0x7fe0000) << 5;
                    uStack_1ef = 1;
                    uStack_1f5 = 1;
                    uStack_1f8 = 1;
                    uStack_d8 = uVar10;
                    cVar2 = FUN_141774370(lVar8,auStack_208,0);
                    if (cVar2 != '\0') {
                      *(int *)(lVar5 + 0x68c) = iVar3;
                    }
                    ReleaseGameString(&GStack_e8);
                    if ((sStack_126 != 0) && (lStack_130 != 0)) {
                      FreeGameMemory();
                    }
                  }
                }
              }
            }
          }
        }
      }
      return;
    }
  }
  return;
}

