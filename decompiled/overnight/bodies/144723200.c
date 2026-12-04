/* 144723200 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001412dac9b) */
/* WARNING: Removing unreachable block (ram,0x0001412dacb0) */
/* WARNING: Removing unreachable block (ram,0x0001412dacce) */
/* WARNING: Removing unreachable block (ram,0x0001412dacf5) */
/* WARNING: Removing unreachable block (ram,0x0001412dace0) */
/* WARNING: Removing unreachable block (ram,0x0001412dacf7) */
/* WARNING: Removing unreachable block (ram,0x0001412dacfc) */
/* WARNING: Removing unreachable block (ram,0x0001412dad3a) */
/* WARNING: Removing unreachable block (ram,0x0001412dad44) */
/* WARNING: Removing unreachable block (ram,0x0001412dad4e) */
/* WARNING: Removing unreachable block (ram,0x0001412dad5b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong * FUN_144723200(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  longlong *plVar4;
  longlong lVar5;
  ulonglong uVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  undefined8 uStack_58;
  undefined *puStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [24];
  
  lVar9 = param_1[1];
  if (lVar9 == 0) {
    return param_1;
  }
  lVar5 = *param_1;
  lVar1 = param_1[2];
  plVar4 = (longlong *)FUN_141fea770(lVar9,*(undefined4 *)(*(longlong *)(lVar5 + 0x20) + 0x264));
  if ((char)plVar4 == '\0') {
    return plVar4;
  }
  uVar3 = *(uint *)(lVar9 + 0xac30);
  if (uVar3 == 0x1ffff) {
    lVar7 = _DAT_14abb6918[5];
  }
  else {
    lVar7 = _DAT_14abb6918[5];
    uVar8 = *(uint *)(lVar7 + (ulonglong)(uVar3 & 0x1ffff) * 4);
    if ((((~uVar8 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
        ((uVar8 & 0x7fe0000) == (uVar3 & 0xfffe0000))) && (*_DAT_14abb6918 != 0))
    goto code_r0x000142f50620;
  }
  uVar3 = (uint)((ulonglong)(lVar5 - *_DAT_14abb6918) / (ulonglong)*(uint *)(_DAT_14abb6918 + 1)) &
          0x1ffff;
  *(uint *)(lVar9 + 0xac30) = *(uint *)(lVar7 + (ulonglong)uVar3 * 4) & 0xfffe0000 | uVar3;
code_r0x000142f50620:
  if (*(float *)(lVar9 + 0xacc0) <= 0.0) {
    uVar6 = *(ulonglong *)(lVar9 + 0xb240);
  }
  else {
    lVar5 = FUN_141460980(*(undefined4 *)(lVar5 + 0x9c));
    if (lVar5 != 0) {
      puStack_50 = &UNK_14195f613;
      plVar4 = (longlong *)FUN_144fce000(*(undefined4 *)(lVar5 + 0x14));
      if (plVar4 != (longlong *)0x0) {
        puStack_50 = &UNK_14195f628;
        cVar2 = (**(code **)(*plVar4 + 0x18))(plVar4);
        if ((cVar2 != '\0') && (uVar3 = *(uint *)(plVar4 + 0xb), uVar3 != 0x1ffff)) {
          uVar8 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar3 & 0x1ffff) * 4);
          if ((~uVar8 & *(uint *)(_DAT_14abb6918 + 6)) == 0) {
            uVar8 = uVar8 & 0x7fe0000;
            if ((uVar8 == (uVar3 & 0xfffe0000)) && (*_DAT_14abb6918 != 0)) {
              lVar9 = *_DAT_14abb6918 + (ulonglong)((uVar3 & 0x1ffff) * (int)_DAT_14abb6918[1]);
              puStack_50 = &UNK_14195f686;
              cVar2 = FUN_144ead9e0(*(undefined4 *)(*(longlong *)(lVar9 + 0x20) + 0x264),
                                    uVar3 & 0xfffe0000,uVar8,0);
              if (cVar2 != '\0') {
                puStack_50 = &UNK_14195f692;
                cVar2 = FUN_144ef6160(lVar9);
                if (cVar2 != '\0') {
                  puStack_50 = &UNK_14195f6a3;
                  FUN_14074a0f0(plVar4,0x14,0);
                  return (longlong *)0x1;
                }
              }
            }
          }
        }
      }
      return (longlong *)0x0;
    }
    *(byte *)(lVar9 + 0xb254) = *(byte *)(lVar9 + 0xb254) | 1;
    uStack_58 = *(undefined8 *)(lVar1 + 0x70);
    puStack_50 = *(undefined **)(lVar1 + 0x78);
    FUN_144dc3790(&uStack_58,auStack_38);
    FUN_140f50c00(lVar9,auStack_38);
    uVar6 = *(ulonglong *)(lVar9 + 0xb240) | 0x800;
  }
  *(ulonglong *)(lVar9 + 0xb240) = uVar6 | 0x10000000;
  FUN_144dc3790();
  *(undefined8 *)(lVar9 + 0x3030) = uStack_48;
  *(undefined8 *)(lVar9 + 0x3038) = uStack_40;
  *(undefined4 *)(lVar9 + 0xb140) = 0;
  if ((char)*(byte *)(lVar9 + 0xb26f) < '\0') {
    *(undefined4 *)(lVar9 + 0xabf4) = 0;
  }
  plVar4 = (longlong *)((ulonglong)*(byte *)(lVar9 + 0xb26f) & 0xffffffffffffff5f);
  *(char *)(lVar9 + 0xb26f) = (char)plVar4;
  return plVar4;
}

