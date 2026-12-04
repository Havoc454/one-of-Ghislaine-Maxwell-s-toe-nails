/* 142cd7df0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142cd7df0(uint *param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  longlong lVar7;
  longlong alStack_110 [34];
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar6 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if (((((~uVar6 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
         (uVar6 = uVar6 & 0x7fe0000, uVar6 == (uVar1 & 0xfffe0000))) && (*_DAT_14abb6918 != 0)) &&
       ((lVar3 = FUN_144da10f0(*(undefined4 *)
                                (*_DAT_14abb6918 + 0x9c +
                                (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abb6918[1])),
                               _DAT_14abb6918,uVar6,0), lVar3 != 0 &&
        (lVar3 = JumpTo_145203960_1400febc0
                           (*(undefined8 *)(lVar3 + 0x650),*(undefined8 *)(lVar3 + 0x660),0x166,0),
        lVar3 != 0)))) {
      *(byte *)(lVar3 + 0x268) = *(byte *)(lVar3 + 0x268) | 1;
      if (0 < (longlong)*(int *)(lVar3 + 0x68)) {
        uVar5 = (longlong)*(int *)(lVar3 + 0x68) + 1;
        iVar4 = 0;
        do {
          lVar2 = *(longlong *)(lVar3 + 0x10 + uVar5 * 8);
          if (lVar2 != 0) {
            lVar7 = (longlong)iVar4;
            iVar4 = iVar4 + 1;
            alStack_110[lVar7 + 1] = lVar2;
          }
          uVar5 = uVar5 - 1;
        } while (1 < uVar5);
        while (iVar4 != 0) {
          lVar3 = alStack_110[iVar4];
          if ((*(uint *)(lVar3 + 0xd0) & 0x7ff) == 0x89) {
            *(byte *)(lVar3 + 0x135) = *(byte *)(lVar3 + 0x135) | 8;
            return;
          }
          iVar4 = iVar4 + -1;
          if (0 < (longlong)*(int *)(lVar3 + 0x68)) {
            uVar5 = (longlong)*(int *)(lVar3 + 0x68) + 1;
            do {
              lVar2 = *(longlong *)(lVar3 + 0x10 + uVar5 * 8);
              if (lVar2 != 0) {
                lVar7 = (longlong)iVar4;
                iVar4 = iVar4 + 1;
                alStack_110[lVar7 + 1] = lVar2;
              }
              uVar5 = uVar5 - 1;
            } while (1 < uVar5);
          }
        }
      }
    }
  }
  return;
}

