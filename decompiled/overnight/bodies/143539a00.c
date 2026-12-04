/* 143539a00 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_143539a00(int param_1)

{
  undefined4 *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  char cVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uStack_48;
  undefined1 auStack_44 [4];
  
  lVar6 = _DAT_14ab7f678;
  FUN_1413f38f0();
  *(undefined4 *)(lVar6 + 0x14084) = 0;
  if (param_1 == 1) {
    lVar10 = 0;
    do {
      lVar4 = *(longlong *)(lVar6 + 0x20 + lVar10 * 8);
      if ((lVar4 != 0) && (*(short *)(lVar4 + 8) != 0)) {
        uVar3 = *(undefined4 *)(lVar6 + 0x9620 + lVar10 * 4);
        FUN_144d9edb0(uRam000000014abcc4c0,&uStack_48,uVar3);
        uVar9 = (ulonglong)(uStack_48 & 0xfffffff);
        if ((uStack_48 & 0xfffffff) == 0xfffffff) {
          uVar9 = 0xffffffff;
        }
        FUN_144da2320(uVar9 * 4 + lRam000000014abcc598,auStack_44);
        cVar7 = FUN_144da2360(auStack_44);
        if (cVar7 != '\0') {
          puVar8 = (undefined8 *)FUN_14003b530(0x14abcc4b8,uVar3);
          plVar5 = *(longlong **)(lVar6 + 0x20 + lVar10 * 8);
          if ((*(longlong **)*puVar8 != plVar5) && (plVar5 != (longlong *)0x0)) {
            if ((*(short *)((longlong)plVar5 + 0x1a) != 0) && (plVar5[2] != 0)) {
              FreeGameMemory();
            }
            uVar2 = *(ushort *)((longlong)plVar5 + 10);
            if (uVar2 != 0) {
              lVar4 = *plVar5;
              lVar11 = 0;
              do {
                if ((*(short *)(lVar4 + 0x12 + lVar11) != 0) &&
                   (*(longlong *)(lVar4 + 8 + lVar11) != 0)) {
                  FreeGameMemory();
                }
                lVar11 = lVar11 + 0x40;
              } while ((ulonglong)uVar2 * 0x40 != lVar11);
              if (lVar4 != 0) {
                FreeGameMemory(lVar4);
              }
            }
            FreeGameMemory(plVar5,0x20);
          }
        }
      }
      FUN_144fefc30(lVar6 + 0xe120 + lVar10 * 4);
      *(undefined8 *)(lVar6 + 0x20 + lVar10 * 8) = 0;
      lVar10 = lVar10 + 1;
    } while (lVar10 != 0x12c0);
    FUN_143538540(lVar6);
    lVar6 = _DAT_14ab7f678;
    if (_DAT_14ab7f678 != 0) {
      FUN_143538570(_DAT_14ab7f678);
      FreeGameMemory(lVar6,0x14ed0);
    }
    _DAT_14ab7f678 = 0;
  }
  else if (param_1 == 8) {
    lVar10 = 0xe120;
    do {
      FUN_144fefc30(lVar6 + lVar10);
      *(undefined8 *)(lVar6 + -0x1c220 + lVar10 * 2) = 0;
      lVar10 = lVar10 + 4;
    } while (lVar10 != 0x12c20);
    lVar10 = 0;
    do {
      puVar1 = (undefined4 *)(lVar6 + 0x9620 + lVar10 * 4);
      *puVar1 = 0x3fffff;
      puVar1[1] = 0x3fffff;
      puVar1[2] = 0x3fffff;
      puVar1[3] = 0x3fffff;
      puVar1[4] = 0x3fffff;
      puVar1[5] = 0x3fffff;
      puVar1[6] = 0x3fffff;
      puVar1[7] = 0x3fffff;
      lVar10 = lVar10 + 8;
    } while (lVar10 != 0x12c0);
    return;
  }
  return;
}

