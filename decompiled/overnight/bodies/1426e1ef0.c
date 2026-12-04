/* 1426e1ef0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x000140a606cf) */
/* WARNING: Removing unreachable block (ram,0x000140a606f6) */
/* WARNING: Removing unreachable block (ram,0x000140a6099e) */
/* WARNING: Removing unreachable block (ram,0x000140a6070b) */
/* WARNING: Removing unreachable block (ram,0x000140a60a1d) */
/* WARNING: Removing unreachable block (ram,0x000140a60a2e) */
/* WARNING: Removing unreachable block (ram,0x000140a607a3) */
/* WARNING: Removing unreachable block (ram,0x000140a60a38) */
/* WARNING: Removing unreachable block (ram,0x000140a60a49) */
/* WARNING: Removing unreachable block (ram,0x000140a607bf) */
/* WARNING: Removing unreachable block (ram,0x000140a60a53) */
/* WARNING: Removing unreachable block (ram,0x000140a60a64) */
/* WARNING: Removing unreachable block (ram,0x000140a6061f) */
/* WARNING: Removing unreachable block (ram,0x000140a60646) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_1426e1ef0(longlong *param_1)

{
  undefined4 uVar1;
  longlong *plVar2;
  longlong lVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  bool bVar12;
  undefined1 auStack_7c8 [56];
  uint uStack_790;
  uint uStack_78c;
  longlong lStack_6f0;
  short sStack_6e6;
  GameString16 GStack_6a8;
  undefined4 uStack_698;
  undefined1 auStack_5f8 [4];
  undefined4 uStack_5f4;
  undefined4 auStack_238 [10];
  undefined *puStack_210;
  undefined1 auStack_1e8 [23];
  undefined1 uStack_1d1;
  undefined1 uStack_1cf;
  uint uStack_1b0;
  longlong lStack_110;
  short sStack_106;
  GameString16 GStack_c8;
  undefined4 uStack_b8;
  
  lVar11 = *param_1;
  lVar3 = param_1[1];
  uVar1 = *(undefined4 *)(lVar11 + 0x9c);
  lVar9 = FUN_145226dc0(uVar1);
  cVar4 = FUN_144e238f0(uVar1);
  if (((lVar9 != 0 && cVar4 == '\x01') && (cVar4 = FUN_144fc52b0(uVar1,2), cVar4 != '\0')) &&
     (uVar6 = *(uint *)(lVar9 + 0x660), uVar6 != 0x1ffff)) {
    uVar8 = *(uint *)(_DAT_14abb6918[5] + (ulonglong)(uVar6 & 0x1ffff) * 4);
    if ((((~uVar8 & *(uint *)(_DAT_14abb6918 + 6)) == 0) &&
        ((uVar8 & 0x7fe0000) == (uVar6 & 0xfffe0000))) && (lVar9 = *_DAT_14abb6918, lVar9 != 0)) {
      lVar3 = _DAT_14abb6918[1];
      puStack_210 = &UNK_142d517f5;
      cVar4 = FUN_142d49d70();
      if ((cVar4 != '\0') && (lVar11 != 0)) {
        puStack_210 = &UNK_142d51811;
        cVar4 = FUN_1452e9040(uRam0000000147c3203c);
        if (cVar4 != '\0') {
          puStack_210 = &UNK_142d51824;
          cVar4 = FUN_1452e9040(uRam0000000147c32064);
          if (cVar4 != '\0') {
            puStack_210 = &UNK_142d51839;
            FUN_1407d1e30(auStack_1e8);
            plVar2 = *(longlong **)((ulonglong)*(byte *)(lVar11 + 0x30) * 8 + 0x14abbe7c0);
            uVar8 = (uint)((ulonglong)(lVar11 - *plVar2) / (ulonglong)*(uint *)(plVar2 + 1)) &
                    0x1ffff;
            uStack_1b0 = (*(byte *)(lVar11 + 0x30) & 0x1f) << 0x11 | uVar8 |
                         (*(uint *)(plVar2[5] + (ulonglong)uVar8 * 4) & 0x7fe0000) << 5;
            uStack_1d1 = 1;
            uStack_1cf = 1;
            uStack_b8 = 0x48e12fce;
            puStack_210 = &UNK_142d51899;
            cVar4 = FUN_141774370(lVar9 + (ulonglong)((uVar6 & 0x1ffff) * (int)lVar3),auStack_1e8,0)
            ;
            if (cVar4 != '\0') {
              puStack_210 = &UNK_142d518b8;
              FUN_141774140(0x147c3203c,uRam000000014a94b20c,uRam000000014a94af30);
              puStack_210 = &UNK_142d518d1;
              FUN_141774140(0x147c32064,uRam000000014a94b278,uRam000000014a94af98);
            }
            puStack_210 = &UNK_142d518e1;
            ReleaseGameString(&GStack_c8);
            if ((sStack_106 != 0) && (lStack_110 != 0)) {
              puStack_210 = &UNK_142d518fa;
              FreeGameMemory();
            }
            if (cVar4 != '\0') {
              return true;
            }
          }
        }
      }
      return false;
    }
  }
  AcquireRecursiveGameLock(0x149298b98);
  uVar1 = *(undefined4 *)(lVar11 + 0x9c);
  cVar4 = JumpTo_144e72540_144e72530(uVar1);
  if (cVar4 == '\0') {
    bVar12 = false;
    lVar9 = FUN_140a60af0(lVar11,0);
    if (lVar9 != 0) {
      cVar4 = FUN_1407d1880(*(undefined4 *)(lVar11 + 0x9c));
      bVar12 = false;
      if ((cVar4 != '\0') && (lVar10 = FUN_140a60b10(lVar11), lVar10 != 0)) {
        FUN_1407d1e30(auStack_7c8);
        bVar5 = FUN_144e238f0(*(undefined4 *)(lVar11 + 0x9c));
        if (bVar5 != 0) {
          uStack_698 = 0xf3baacac;
          plVar2 = *(longlong **)((ulonglong)*(byte *)(lVar10 + 0x30) * 8 + 0x14abbe7c0);
          uVar6 = (uint)((ulonglong)(lVar10 - *plVar2) / (ulonglong)*(uint *)(plVar2 + 1)) & 0x1ffff
          ;
          uStack_790 = (*(byte *)(lVar10 + 0x30) & 0x1f) << 0x11 | uVar6 |
                       (*(uint *)(plVar2[5] + (ulonglong)uVar6 * 4) & 0x7fe0000) << 5;
        }
        if (lVar3 == 0) {
          uStack_78c = 0x1ffff;
        }
        else {
          plVar2 = *(longlong **)((ulonglong)*(byte *)(lVar3 + 0x30) * 8 + 0x14abbe7c0);
          uVar6 = (uint)((ulonglong)(lVar3 - *plVar2) / (ulonglong)*(uint *)(plVar2 + 1)) & 0x1ffff;
          uStack_78c = (*(byte *)(lVar3 + 0x30) & 0x1f) << 0x11 | uVar6 |
                       (*(uint *)(plVar2[5] + (ulonglong)uVar6 * 4) & 0x7fe0000) << 5;
        }
        iVar7 = FUN_140e80f50(lVar9,auStack_7c8);
        bVar12 = iVar7 - 0x4bU < 5;
        ReleaseGameString(&GStack_6a8);
        if ((sStack_6e6 != 0) && (lStack_6f0 != 0)) {
          FreeGameMemory();
        }
        if ((bVar5 & bVar12) == 1) {
          _DAT_146df5b88 = (_DAT_146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (_DAT_146df5b88 >> 0x20);
        }
      }
      cVar4 = FUN_144ef6160(lVar11);
      if ((cVar4 != '\0') && (lVar9 = FUN_1451e6790(*(undefined4 *)(lVar11 + 0x9c)), lVar9 != 0)) {
        FUN_14146d8a0(*(undefined8 *)(lVar9 + 0x10),auStack_5f8);
        lVar11 = FUN_141460980(*(undefined4 *)(lVar11 + 0x9c));
        if ((lVar11 != 0) &&
           ((((lVar9 = FUN_144fce000(*(undefined4 *)(lVar11 + 0x14)), lVar9 != 0 &&
              (lVar9 = FUN_144fcdfb0(*(undefined4 *)(lVar9 + 0x88)), lVar9 != 0)) && (lVar3 != 0))
            && ((*(int *)(lVar9 + 0x2b58) == 1 && (*(char *)(lVar3 + 0x30) == '\x03')))))) {
          FUN_140019da0(uStack_5f4,auStack_238);
          cVar4 = FUN_140a611b0(*(undefined4 *)(lVar9 + 0x2a78),*(undefined4 *)(lVar9 + 0xb170),
                                lVar3,auStack_238[0]);
          if (cVar4 != '\0') {
            FUN_14195f600(*(undefined4 *)(lVar11 + 0x14),0x37,0);
          }
        }
      }
    }
  }
  else {
    cVar4 = JumpTo_144ed25e0_144ed25d0(uVar1);
    if (((cVar4 != '\0') && (lVar9 = FUN_144fc0920(uVar1), lVar9 != 0)) &&
       (lVar9 = FUN_140113b30(*(undefined4 *)(lVar9 + 0x14),*(undefined8 *)(lVar9 + 0x18)),
       lVar9 != 0)) {
      cVar4 = FUN_144e238f0(*(undefined4 *)(lVar9 + 0x9c));
      bVar12 = false;
      if ((lVar9 == lVar3) || (cVar4 == '\0')) goto code_r0x000140a6061a;
      cVar4 = FUN_142d51910(lVar11);
      if (cVar4 != '\0') {
        FUN_142d4e7f0(lVar9,lVar11);
      }
    }
    bVar12 = false;
  }
code_r0x000140a6061a:
  FUN_144d9dab0(0x149298b98);
  return bVar12;
}

