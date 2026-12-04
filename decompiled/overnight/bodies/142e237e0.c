/* 142e237e0 | Ghidra decompilation */

/* WARNING: Removing unreachable block (ram,0x0001453c850d) */
/* WARNING: Removing unreachable block (ram,0x0001453c8587) */
/* WARNING: Removing unreachable block (ram,0x0001453c8598) */
/* WARNING: Removing unreachable block (ram,0x0001453c859b) */
/* WARNING: Removing unreachable block (ram,0x0001453c851b) */
/* WARNING: Removing unreachable block (ram,0x0001453c852e) */
/* WARNING: Removing unreachable block (ram,0x0001453c8536) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_142e237e0(longlong *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  undefined1 uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  uint uVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined8 uStack_60;
  longlong lStack_58;
  undefined4 uStack_4c;
  longlong lStack_48;
  
  lVar10 = *param_1;
  uVar6 = *(undefined4 *)(lVar10 + 0x9c);
  lVar8 = FUN_144eb3780(uVar6);
  if (lVar8 != 0) {
    iVar11 = 0;
    do {
      lVar9 = FUN_144db6390(lVar8 + 0x40,iVar11);
      if (lVar9 != 0) {
        uStack_4c = *(undefined4 *)(lVar9 + 0x9c);
        lStack_58 = lVar9;
        lStack_48 = FUN_144e59150();
        uStack_60 = (undefined *)0x101;
        uVar6 = *(undefined4 *)(*(longlong *)(lVar10 + 0x20) + 0x5c);
        cVar2 = FUN_144fc6490(uVar6);
        if (cVar2 == '\0') {
          uVar3 = FUN_144fc64b0(uVar6);
        }
        else {
          uVar3 = 1;
        }
        uStack_60._0_6_ = CONCAT15(uVar3,(undefined5)uStack_60);
        cVar2 = JumpTo_144e52860_144e52850(uStack_4c);
        lVar9 = lStack_48;
        if (((lStack_48 == 0) || (cVar2 != '\0')) ||
           (cVar2 = FUN_1452c9ad0(*(undefined8 *)(lStack_48 + 8),&uStack_60), cVar2 == '\0')) {
          uVar6 = FUN_144ff8f50(lVar10);
          FUN_141b13b90(*(undefined4 *)(lStack_58 + 0x9c),uVar6);
        }
        else {
          FUN_14124ce80(lVar9,1);
          FUN_140b19cc0(lStack_58,8,0,1);
        }
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0x10);
    uVar6 = *(undefined4 *)(lVar10 + 0x9c);
  }
  lVar10 = FUN_14079e3b0(uVar6);
  if (lVar10 == 0) {
    return;
  }
  if (*(int *)(lVar10 + 0xfc) != 0) {
    uVar5 = 0;
    do {
      uStack_60 = &UNK_14079e4d3;
      lVar8 = FUN_1406ca1b0(lVar10,uVar5);
      if (lVar8 != 0) {
        uStack_60 = &UNK_14079e4e3;
        cVar2 = FUN_14079e950(lVar8);
        if (cVar2 != '\0') {
          uVar6 = *(undefined4 *)(lVar8 + 0x9c);
          uStack_60 = &UNK_14079e4f4;
          lVar9 = FUN_144e591d0(uVar6);
          if (lVar9 == 0) {
            uVar12 = 1000;
          }
          else {
            uStack_60 = &UNK_14079e507;
            uVar12 = FUN_14079e6b0(lVar9,0);
            uVar6 = *(undefined4 *)(lVar8 + 0x9c);
          }
          uStack_60 = &UNK_14079e517;
          lVar8 = FUN_144edc640(uVar6);
          uStack_60 = &UNK_14079e522;
          uVar4 = FUN_144edc6b0(*(undefined4 *)(lVar8 + 0x1c),*(undefined4 *)(lVar8 + 0x20));
          uStack_60 = &UNK_14079e52b;
          uVar7 = FUN_144e59150(uVar6);
          if (uVar12 < uVar4) {
            uStack_60 = &UNK_14079e541;
            FUN_14124ce80(uVar7,1);
          }
          else {
            uStack_60 = &UNK_14079e60e;
            FUN_1439a95b0(uVar7);
          }
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(lVar10 + 0xfc));
  }
  uStack_60 = &UNK_14079e426;
  FUN_14079e620();
  *(undefined8 *)(lVar10 + 0xf8) = 0x40;
  puVar1 = _DAT_14ab5d000;
  lVar8 = *(longlong *)(lVar10 + 0x508);
  uVar12 = *(uint *)(lVar10 + 0x500) * 0x10;
  uVar5 = 0;
  if (uVar12 != 0) {
    uVar5 = 0;
    do {
      if (!SBORROW1('\0',*(char *)((ulonglong)(uVar5 & 0xf) + (ulonglong)(uVar5 >> 4) * 400 + lVar8)
                   )) goto code_r0x00014079e447;
      uVar5 = uVar5 + 1;
    } while (uVar12 != uVar5);
    uVar5 = uVar12;
  }
code_r0x00014079e447:
  lVar9 = (ulonglong)(uVar5 >> 4) * 400;
  uVar13 = (ulonglong)((uVar5 & 0xf) * 0x18);
  if (lVar9 + uVar13 != (ulonglong)(*(uint *)(lVar10 + 0x500) & 0xfffffff) * 400) {
    lVar9 = lVar9 + 0x10 + uVar13;
    do {
      uStack_60 = &UNK_14079e577;
      lVar9 = FUN_1453b77f0(*puVar1,*(undefined8 *)(puVar1 + 2),
                            *(undefined8 *)(lVar8 + 0x10 + lVar9));
      if (lVar9 != 0) {
        *(byte *)(lVar9 + 0x72) = *(byte *)(lVar9 + 0x72) & 0xbf;
      }
      uVar4 = uVar12;
      if (uVar5 != uVar12) {
        do {
          while( true ) {
            uVar5 = uVar5 + 1;
            if (uVar12 <= uVar5) break;
            uVar4 = uVar5;
            if (!SBORROW1('\0',*(char *)((ulonglong)(uVar5 & 0xf) +
                                        (ulonglong)(uVar5 >> 4) * 400 + lVar8)))
            goto code_r0x00014079e5b5;
          }
        } while (uVar5 != uVar12);
        uVar4 = uVar12;
      }
code_r0x00014079e5b5:
      uVar5 = uVar4;
      lVar14 = (ulonglong)(uVar5 >> 4) * 400;
      uVar13 = (ulonglong)((uVar5 & 0xf) * 0x18);
      lVar9 = lVar14 + 0x10 + uVar13;
    } while (lVar14 + uVar13 != (ulonglong)(*(uint *)(lVar10 + 0x500) & 0xfffffff) * 400);
  }
  uStack_60 = &UNK_14079e487;
  FUN_141025070();
  *(undefined1 *)(lVar10 + 0x528) = 1;
  return;
}

