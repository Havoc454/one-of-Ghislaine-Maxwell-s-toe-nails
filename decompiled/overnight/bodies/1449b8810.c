/* 1449b8810 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1449b8810(uint *param_1)

{
  byte bVar1;
  uint uVar2;
  longlong *plVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 unaff_R14;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  code *pcStack_40;
  code *pcStack_38;
  code *pcStack_30;
  
  uVar4 = *param_1;
  if (uVar4 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar4 & 0x1ffff) * 4);
    if ((((~uVar2 & *(uint *)(_DAT_14abbe8c8 + 6)) == 0) &&
        ((uVar2 & 0x7fe0000) == (uVar4 & 0xfffe0000))) && (*_DAT_14abbe8c8 != 0)) {
      lVar6 = *_DAT_14abbe8c8 + (ulonglong)((uVar4 & 0x1ffff) * (int)_DAT_14abbe8c8[1]);
      bVar1 = *(byte *)(lVar6 + 0x30);
      lVar5 = FUN_1453df200(CONCAT71((int7)((ulonglong)unaff_R14 >> 8),bVar1) & 0xffffffff);
      if (lVar5 != 0) {
        plVar3 = *(longlong **)((ulonglong)bVar1 * 8 + 0x14abbe7c0);
        uVar4 = (uint)((ulonglong)(lVar6 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1)) & 0x1ffff;
        puStack_48 = &uStack_5c;
        uStack_5c = 0xc91d8b07;
        uStack_58 = 0;
        uStack_54 = 0;
        uStack_50 = (bVar1 & 0x1f) << 0x11 | uVar4 |
                    (*(uint *)(plVar3[5] + (ulonglong)uVar4 * 4) & 0x7fe0000) << 5;
        pcStack_40 = FUN_1415092e0;
        pcStack_38 = FUN_1424484b0;
        uStack_4c = 0;
        pcStack_30 = NoOp_140004380;
        FUN_1407e3090(lVar5,lVar6,0x3e34681f);
      }
      return;
    }
  }
  return;
}

