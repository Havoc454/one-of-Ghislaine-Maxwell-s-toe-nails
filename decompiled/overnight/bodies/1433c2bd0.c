/* 1433c2bd0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1433c2bd0(uint *param_1)

{
  byte *pbVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  
  uVar6 = *param_1;
  if (uVar6 != 0x1ffff) {
    uVar2 = *(uint *)(_DAT_14ab56668[5] + (ulonglong)(uVar6 & 0x1ffff) * 4);
    if ((((uVar6 ^ uVar2) < 0x20000) &&
        ((uVar2 & *(uint *)(_DAT_14ab56668 + 6)) == *(uint *)(_DAT_14ab56668 + 6))) &&
       (*_DAT_14ab56668 != 0)) {
      lVar5 = *_DAT_14ab56668 + (ulonglong)((uVar6 & 0x1ffff) * (int)_DAT_14ab56668[1]);
      lVar3 = *(longlong *)(lVar5 + 0x10);
      if ((*(byte *)(lVar5 + 200) & 2) == 0) {
        lVar4 = FUN_1451ba520(*(undefined4 *)(lVar3 + 0x9c));
        pbVar1 = (byte *)(*(longlong *)
                           (*(longlong *)(lVar4 + 0x50) + 0x10 +
                           (ulonglong)(uint)((*(int *)(lVar5 + 0xd0) << 0x12) >> 0x1d) * 8) + 0xc9);
        *pbVar1 = *pbVar1 | 0x20;
        *(byte *)(lVar5 + 200) = *(byte *)(lVar5 + 200) | 2;
        if ((*(byte *)(lVar5 + 0xc5) & 0x80) == 0) {
          for (lVar4 = *(longlong *)(lVar5 + 0x18); lVar4 != 0; lVar4 = *(longlong *)(lVar4 + 0x18))
          {
            *(byte *)(lVar4 + 0xc5) = *(byte *)(lVar4 + 0xc5) | 0x80;
          }
        }
      }
      uVar6 = (*(int *)(lVar5 + 0xd0) << 0x12) >> 0x1d;
      if (uVar6 < 4) {
        lVar3 = FUN_1451ba520(*(undefined4 *)(lVar3 + 0x9c));
        pbVar1 = (byte *)(*(longlong *)(lVar3 + 0x50) + 0xf0 + (ulonglong)uVar6);
        *pbVar1 = *pbVar1 | 2;
      }
      return;
    }
  }
  return;
}

