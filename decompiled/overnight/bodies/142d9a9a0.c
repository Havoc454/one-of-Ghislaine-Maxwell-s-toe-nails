/* 142d9a9a0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x00014201e563) */
/* WARNING: Removing unreachable block (ram,0x00014201e5b9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142d9a9a0(uint *param_1)

{
  uint uVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  uVar1 = *param_1;
  if (uVar1 != 0x1ffff) {
    uVar7 = *(uint *)(_DAT_14ab7f648[5] + (ulonglong)(uVar1 & 0x1ffff) * 4);
    if ((((uVar1 ^ uVar7) < 0x20000) &&
        (uVar7 = uVar7 & *(uint *)(_DAT_14ab7f648 + 6), uVar7 == *(uint *)(_DAT_14ab7f648 + 6))) &&
       (*_DAT_14ab7f648 != 0)) {
      lVar4 = *_DAT_14ab7f648 + (ulonglong)((uVar1 & 0x1ffff) * (int)_DAT_14ab7f648[1]);
      uVar1 = *(uint *)(lVar4 + 0x48);
      if (uVar1 != 0) {
        uVar8 = 0;
        do {
          uVar6 = *(uint *)(lVar4 + 0x28 + uVar8 * 4);
          if ((uVar6 & 0x3f8000) == 0x80000) {
            uVar6 = uVar6 & 0x7fff;
            if ((~*(uint *)(plRam000000014ab7f710[5] + (ulonglong)uVar6 * 4) &
                *(uint *)(plRam000000014ab7f710 + 6)) != 0) {
              return;
            }
            lVar4 = *plRam000000014ab7f710;
            if (lVar4 == 0) {
              return;
            }
            uVar8 = (ulonglong)(uVar6 * (int)plRam000000014ab7f710[1]);
            lVar3 = *(longlong *)(lVar4 + uVar8);
            if (lVar3 != 0) {
              uVar5 = (ulonglong)*(uint *)(lVar4 + 0xc + uVar8);
              if (uVar5 == 0) {
                return;
              }
              lVar4 = *(longlong *)(lVar4 + 0x10 + uVar8);
              lVar9 = 0;
              do {
                if (*(int *)(lVar4 + lVar9) != 0) {
                  FUN_14300de70(lVar3);
                }
                lVar9 = lVar9 + 4;
              } while (uVar5 * 4 != lVar9);
              return;
            }
            iVar2 = FUN_144ee5920();
            if (iVar2 == -1) {
              return;
            }
            lVar3 = FUN_144ee58e0(iVar2);
            if (lVar3 == 0) {
              return;
            }
            if (*(longlong *)(lVar3 + 200) == 0) {
              return;
            }
            uVar5 = (ulonglong)*(uint *)(lVar4 + 0xc + uVar8);
            if (uVar5 == 0) {
              return;
            }
            lVar4 = *(longlong *)(lVar4 + 0x10 + uVar8);
            lVar9 = 0;
            do {
              iVar2 = *(int *)(lVar4 + lVar9);
              if (iVar2 != 0) {
                FUN_1416703d0(lVar3,iVar2,CONCAT71((uint7)(uint3)(uVar7 >> 8),1));
              }
              lVar9 = lVar9 + 4;
            } while (uVar5 * 4 != lVar9);
            return;
          }
          uVar8 = uVar8 + 1;
        } while (uVar1 != uVar8);
      }
      return;
    }
  }
  return;
}

