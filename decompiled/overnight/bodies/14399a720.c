/* 14399a720 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14399a720(longlong *param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar3 = *param_1;
  iVar1 = *(int *)(param_1[1] + 8);
  if (iVar1 != 0) {
    uVar5 = FUN_144ddb100(0);
    lVar6 = FUN_144e7e0f0(uVar5,iVar1);
    if (lVar6 != 0) {
      if ((ulonglong)uRam00000001499fb400 != 0) {
        lVar6 = 0;
        do {
          uVar4 = *(uint *)(lVar6 + 0x1499fb100);
          if (uVar4 == 0x1ffff) {
code_r0x0001441311eb:
            lVar7 = 0;
          }
          else {
            uVar2 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar4 & 0x1ffff) * 4);
            if (((~uVar2 & *(uint *)(_DAT_14abb6918 + 6)) != 0) ||
               ((uVar2 & 0x7fe0000) != (uVar4 & 0xfffe0000))) goto code_r0x0001441311eb;
            lVar7 = (ulonglong)((uVar4 & 0x1ffff) * (int)_DAT_14abb6918[1]) + *_DAT_14abb6918;
          }
          if ((lVar7 == lVar3) && (*(int *)(lVar6 + 0x1499fb104) == iVar1)) {
            return;
          }
          lVar6 = lVar6 + 0x10;
        } while ((ulonglong)uRam00000001499fb400 * 0x10 != lVar6);
        if (uRam00000001499fb400 == 0x30) {
          return;
        }
      }
      lVar6 = (longlong)(int)uRam00000001499fb400;
      uRam00000001499fb400 = uRam00000001499fb400 + 1;
      lVar6 = lVar6 * 0x10;
      if (lVar3 == 0) {
        uVar4 = 0x1ffff;
      }
      else {
        uVar4 = (uint)((ulonglong)(lVar3 - *_DAT_14abb6918) /
                      (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) & 0x1ffff;
        uVar4 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)uVar4 * 4) & 0xfffe0000 | uVar4;
      }
      *(uint *)(lVar6 + 0x1499fb100) = uVar4;
      *(int *)(lVar6 + 0x1499fb104) = iVar1;
      *(undefined8 *)(lVar6 + 0x1499fb108) = 0;
    }
  }
  return;
}

