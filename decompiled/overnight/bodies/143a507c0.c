/* 143a507c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143a507c0(longlong *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  uint uVar5;
  longlong lVar6;
  
  lVar2 = *param_1;
  lVar3 = param_1[1];
  uVar1 = *(undefined4 *)((*(ulonglong *)(lVar2 + 8) & 0xfffffffffffffff0) + 0x9c);
  lVar6 = FUN_144f03110(uVar1);
  cVar4 = FUN_144e238f0(uVar1);
  if (cVar4 == '\0') {
    if (lVar6 == 0) goto code_r0x000145bd382a;
    cVar4 = FUN_14296bbb0(*(undefined4 *)(lVar6 + 0x50));
    if (cVar4 == '\0') goto code_r0x000145bd382a;
  }
  if ((*(byte *)(lVar2 + 0x236) & 0x10) != 0x10) {
    *(uint *)(lVar2 + 0x224) = (*(uint *)(lVar2 + 0x224) & 0xfff3ffff) + 0x40000;
  }
code_r0x000145bd382a:
  FUN_145bd38d0(lVar2);
  if (lVar3 == 0) {
    if ((*(byte *)(lVar2 + 0x226) & 8) == 0) {
      *(undefined4 *)(lVar2 + 0xb30) = 0x1ffff;
    }
  }
  else {
    uVar5 = (uint)((ulonglong)(lVar3 - *_DAT_14abbe8c8) / (ulonglong)*(uint *)(_DAT_14abbe8c8 + 1))
            & 0x1ffff;
    *(uint *)(lVar2 + 0xb30) =
         *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)uVar5 * 4) & 0xfffe0000 | uVar5;
  }
  return;
}

