/* 144891170 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_144891170(uint *param_1)

{
  uint uVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_b0 [128];
  undefined *puStack_30;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar8 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((~uVar8 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
        (uVar8 = uVar8 & 0x7fe0000, uVar8 == (uVar1 & 0xfffe0000))) &&
       (lVar4 = *_DAT_14abb6918, lVar4 != 0)) {
      puStack_30 = &UNK_1407d12aa;
      lVar4 = FUN_144f12500(*(undefined4 *)
                             (lVar4 + 0x9c + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14abb6918[1])
                             ),lVar4,uVar8,0);
      if (((lVar4 == 0) || ((*(byte *)(lVar4 + 0x211) & 0x20) != 0)) ||
         (*(longlong *)(lVar4 + 2000) != 0)) {
        return;
      }
      puStack_30 = &UNK_1407d12d3;
      lVar5 = FUN_140e408b0(lVar4);
      lVar2 = *_DAT_1499ab078;
      uVar1 = *(uint *)(_DAT_1499ab078 + 1);
      uVar6 = (ulonglong)(lVar4 - lVar2) / (ulonglong)uVar1;
      uVar7 = (ulonglong)(lVar4 - lVar2) % (ulonglong)uVar1;
      if (((lVar2 != 0) &&
          (uVar8 = *(uint *)(_DAT_1499ab078[5] + (uVar6 & 0xffff) * 4) &
                   *(uint *)(_DAT_1499ab078 + 6), uVar7 = (ulonglong)uVar8,
          uVar8 == *(uint *)(_DAT_1499ab078 + 6))) &&
         ((uVar8 = (uint)uVar6, uVar9 = uVar8 & 0xffff, uVar7 = _DAT_14a9b3db0,
          (*(uint *)(*(longlong *)(*(longlong *)(_DAT_14a9b3db0 + 0x1a0) + 0x10) +
                    (ulonglong)(uVar9 >> 5) * 4) >> (uVar8 & 0x1f) & 1) == 0 &&
          ((uVar6 = *(ulonglong *)(lVar2 + 8 + (ulonglong)(uVar9 * uVar1)) & 0xfffffffffffffff0,
           uVar6 != 0 &&
           (uVar8 = (uint)((uVar6 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1)),
           uVar1 = *(uint *)(*(longlong *)(*(longlong *)(_DAT_14a9b3db0 + 0x1a8) + 0x10) +
                            (ulonglong)(uVar8 >> 5 & 0x7ff) * 4), uVar7 = (ulonglong)uVar1,
           (uVar1 >> (uVar8 & 0x1f) & 1) != 0)))))) {
        return;
      }
      puStack_30 = &UNK_140a5cd7d;
      FUN_140a5ce20(lVar5,uVar7);
      lVar4 = *(longlong *)(lVar5 + 0x78);
      if (lVar4 == 0) {
        return;
      }
      if ((*(char *)(lVar5 + 0x200) == '\x01') && (*(longlong *)(lVar5 + 0xf0) != 0)) {
        cVar3 = FUN_1451565c0(*(undefined4 *)(lVar5 + 0x1b0),*(undefined4 *)(lVar5 + 0x1c8));
        if ((cVar3 == '\0') &&
           (cVar3 = (**(code **)(lVar5 + 0x158))(lVar5 + 0x117U & 0xfffffffffffffff0), cVar3 != '\0'
           )) {
          (**(code **)(lVar5 + 0xf0))(auStack_b0,lVar5 + 0xafU & 0xfffffffffffffff0);
          FUN_140f20b70(lVar5 + 0x170,auStack_b0);
        }
        if (((*(char *)(lVar5 + 0x201) == '\x01') &&
            (cVar3 = FUN_1451565c0(*(undefined4 *)(lVar5 + 0x1b0),*(undefined4 *)(lVar5 + 0x1c8)),
            cVar3 != '\0')) && (lVar4 = FUN_144fa1860(*(undefined4 *)(lVar4 + 0x9c)), lVar4 != 0)) {
          *(byte *)(lVar4 + 0xe64) = *(byte *)(lVar4 + 0xe64) | 4;
        }
      }
      return;
    }
  }
  return;
}

