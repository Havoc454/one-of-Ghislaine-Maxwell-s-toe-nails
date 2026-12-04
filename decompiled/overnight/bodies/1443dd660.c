/* 1443dd660 | Ghidra decompilation */

void thunk_FUN_1443dd680(void)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined1 auStack_38 [16];
  
  lVar5 = FUN_144da31b0(0x14ab43b08);
  lVar2 = lRam000000014ab43af0;
  if ((lVar5 == 0) && (lRam000000014ab43af0 != 0)) {
    iVar3 = FUN_1451fcdb0(lRam000000014ab43af0);
    if (iVar3 != 0) {
      iVar8 = 0;
      iVar3 = iVar3 + -1;
      do {
        uVar7 = (uint)(iVar8 + iVar3) >> 1;
        uVar4 = FUN_1451fcd90(lVar2,uVar7);
        if (uVar4 < 0x70794f9c) {
          iVar8 = uVar7 + 1;
        }
        else {
          if (uVar4 == 0x70794f9c) {
            FUN_145213f90(auStack_38,lVar2,uRam000000014ab43afc,uVar7);
            goto code_r0x0001443dd70d;
          }
          iVar3 = uVar7 - 1;
        }
      } while (iVar8 <= iVar3);
    }
    auStack_38._0_8_ = 0xffffffffffffffff;
code_r0x0001443dd70d:
    FUN_1404a75b0(0x14ab43450,auStack_38._0_8_,0x14ab43b08,0);
  }
  if ((lRam000000014ab43b28 == 0) && (lRam000000014ab43b10 != 0)) {
    uVar4 = *(uint *)(lRam000000014ab43b10 + 0xd);
    uVar6 = 0xffffffff;
    if ((uVar4 != 0) && (0 < (int)uVar4)) {
      iVar3 = uVar4 - 1;
      iVar8 = 0;
      do {
        uVar7 = (uint)(iVar8 + iVar3) >> 1;
        if (uVar7 < uVar4) {
          uVar1 = *(uint *)(lRam000000014ab43b10 + 0x11 + (ulonglong)uVar7 * 8);
          if (uVar1 < 0xa5012ede) goto code_r0x0001443dd789;
          if (uVar1 == 0xa5012ede) {
            uVar6 = *(undefined4 *)(lRam000000014ab43b10 + 0x15 + (ulonglong)uVar7 * 8);
            break;
          }
          iVar3 = uVar7 - 1;
        }
        else {
code_r0x0001443dd789:
          iVar8 = uVar7 + 1;
        }
      } while (iVar8 <= iVar3);
    }
    auStack_38 = ZEXT816(0);
    FUN_1413da3e0(uVar6,0x14ab43b28,0,auStack_38,0xffffffff);
    FUN_1407b0760(auStack_38);
    if (auStack_38._8_8_ != 0) {
      FreeGameMemory();
    }
  }
  return;
}

