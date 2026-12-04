/* 14311c970 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14311c970(longlong *param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  longlong lVar3;
  bool bVar4;
  char cVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  
  lVar3 = *param_1;
  FUN_14128a8f0(lVar3 + 0x140);
  cVar5 = FUN_1453df180(*(undefined2 *)(lVar3 + 0x130));
  if ((cVar5 != '\0') && (uVar6 = *(uint *)(lVar3 + 0x14), (ulonglong)uVar6 != 0)) {
    lVar11 = 0;
    lVar1 = lVar3 + 0x130;
    lVar12 = lVar3 + 0x18;
    bVar4 = false;
    lVar13 = lVar3;
    do {
      lVar13 = lVar13 + 0x44;
      lVar9 = FUN_141408330(lVar1);
      if (lVar9 != 0) {
        if (bVar4) {
          FUN_1409ea7e0(lVar9);
        }
        else if (lVar11 != 0) {
          lVar10 = FUN_14000b810(*(undefined4 *)(lVar9 + 0x9c));
          if ((lVar10 == lVar11) || (iVar7 = FUN_14185fc50(lVar11,lVar9,1,0), iVar7 == 0)) {
            JumpTo_14310d680_14310d670(lVar11);
          }
          else {
            FUN_1409ea7e0(lVar9);
            bVar4 = true;
          }
        }
        if (*(int *)(lVar12 + 8) != 0) {
          if (bVar4) {
            uVar14 = 0;
            do {
              lVar11 = FUN_141408330(lVar1);
              if (lVar11 != 0) {
                FUN_1409ea7e0(lVar11);
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 < *(uint *)(lVar12 + 8));
          }
          else {
            uVar14 = 0;
            do {
              lVar11 = FUN_141408330(lVar1);
              if (lVar11 != 0) {
                uVar2 = *(undefined4 *)(lVar13 + uVar14 * 4);
                iVar7 = FUN_141b2bcc0(lVar9,lVar11,1,uVar2,0);
                if (iVar7 == 0) {
                  JumpTo_14310db80_143118310(lVar9);
                  FUN_141b2b700(lVar9);
                }
                else {
                  cVar5 = FUN_143884e60(lVar9,lVar11,uVar2);
                  if (cVar5 == '\0') {
                    FUN_1409ea7e0(lVar11);
                  }
                }
              }
              uVar14 = uVar14 + 1;
            } while (uVar14 < *(uint *)(lVar12 + 8));
          }
        }
        lVar11 = param_3;
      }
      lVar12 = lVar12 + 0x44;
    } while (lVar12 != lVar3 + 0x18 + (ulonglong)uVar6 * 0x44);
  }
  puVar8 = (uint *)FUN_145b1f8d0(lVar3);
  *(undefined8 *)(puVar8 + 2) = *(undefined8 *)(lVar3 + 0x128);
  puVar8[4] = *(uint *)(lVar3 + 0x168);
  if (param_3 == 0) {
    uVar6 = 0x1ffff;
  }
  else {
    uVar6 = (uint)((ulonglong)(param_3 - *_DAT_14abbe8c8) / (ulonglong)*(uint *)(_DAT_14abbe8c8 + 1)
                  ) & 0x1ffff;
    uVar6 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)uVar6 * 4) & 0xfffe0000 | uVar6;
  }
  *puVar8 = uVar6;
  uVar6 = *(uint *)(lVar3 + 0x14);
  if ((ulonglong)uVar6 != 0) {
    lVar12 = 0;
    do {
      *(undefined8 *)(lVar3 + 0x3c + lVar12) = 6;
      *(undefined8 *)(lVar3 + 0x1c + lVar12) = 6;
      lVar12 = lVar12 + 0x44;
    } while ((ulonglong)uVar6 * 0x44 != lVar12);
  }
  *(undefined4 *)(lVar3 + 0x14) = 0;
  *(undefined8 *)(lVar3 + 0x128) = 0;
  FUN_140b21980(lVar3 + 0x130);
  *(undefined8 *)(lVar3 + 0x140) = 0;
  *(undefined8 *)(lVar3 + 0x148) = 0x4000003fffff;
  *(undefined8 *)(lVar3 + 0x150) = 0xffffffffffffffff;
  *(undefined4 *)(lVar3 + 0x158) = 0;
  *(undefined4 *)(lVar3 + 0x160) = _DAT_14abbef40;
  *(undefined8 *)(lVar3 + 0x164) = 0;
  *(undefined1 *)(lVar3 + 0x16c) = 4;
  return;
}

