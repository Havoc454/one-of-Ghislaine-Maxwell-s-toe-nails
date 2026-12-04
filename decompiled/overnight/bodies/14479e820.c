/* 14479e820 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14479e820(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  longlong *plVar5;
  char cVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  int iVar13;
  float fVar14;
  undefined8 uStack_5c0;
  undefined1 auStack_5b8 [24];
  undefined4 uStack_5a0;
  uint uStack_59c;
  undefined1 auStack_598 [16];
  undefined8 uStack_588;
  undefined8 uStack_580;
  undefined1 auStack_578 [1336];
  
  uVar2 = param_1[1];
  uVar12 = (ulonglong)uVar2 & 0x1ffff;
  if ((uVar12 == 0x1ffff) ||
     (plVar5 = *(longlong **)((ulonglong)(uVar2 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
     plVar5 == (longlong *)0x0)) {
    lVar8 = 0;
  }
  else {
    uVar3 = *(uint *)(plVar5[5] + uVar12 * 4);
    lVar8 = 0;
    if (uVar2 >> 0x16 == (uVar3 >> 0x11 & 0x3ff) &&
        (uVar3 & *(uint *)(plVar5 + 6)) == *(uint *)(plVar5 + 6)) {
      lVar8 = (ulonglong)(uint)((int)plVar5[1] * (int)uVar12) + *plVar5;
    }
  }
  uVar2 = param_1[2];
  uVar3 = *param_1;
  if (uVar3 != 0x1ffff) {
    uVar4 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)(uVar3 & 0x1ffff) * 4);
    if (((~uVar4 & *(uint *)(_DAT_14abbe8c8 + 6)) == 0) &&
       ((uVar4 & 0x7fe0000) == (uVar3 & 0xfffe0000))) {
      lVar11 = (ulonglong)((uVar3 & 0x1ffff) * (int)_DAT_14abbe8c8[1]) + *_DAT_14abbe8c8;
      goto LAB_14479e8da;
    }
  }
  lVar11 = 0;
LAB_14479e8da:
  if (lVar11 != 0) {
    if (lVar8 == 0) {
      lVar8 = FUN_1451e6790(*(undefined4 *)(lVar11 + 0x9c));
      if (lVar8 == 0) {
        lVar8 = 0;
      }
      else {
        lVar8 = FUN_14146d7d0(*(undefined8 *)(lVar8 + 0x10));
      }
    }
    iVar13 = 0;
    do {
      uVar1 = *(undefined4 *)(lVar11 + 0x9c);
      lVar7 = FUN_144eb3780(uVar1);
      if ((lVar7 != 0) && (lVar7 = FUN_1410eabc0(uVar1,iVar13,0,0), lVar7 != 0)) {
        uVar1 = *(undefined4 *)(lVar7 + 0x9c);
        lVar9 = FUN_144da10f0(uVar1);
        if (((*(byte *)(lVar11 + 0xfa) | 4) != 5) &&
           ((cVar6 = JumpTo_144e52860_144e52850(uVar1), cVar6 == '\0' &&
            ((*(uint *)(lVar7 + 0xe8) & 0x380000) != 0x180000)))) {
          fVar14 = (float)FUN_14062de50(lVar7);
          lVar10 = FUN_140b44ec0();
          if (fVar14 <= *(float *)(lVar10 + 0x20)) {
            if (((lVar9 != 0) && ((*(byte *)(lVar9 + 0x3c0) & 4) != 0)) &&
               (0 < (longlong)*(int *)(lVar9 + 0x3b8))) {
              lVar10 = 0;
              do {
                if (*(short *)(lVar9 + 0x352 + lVar10 * 4) == 2) goto code_r0x00014205eac3;
                lVar10 = lVar10 + 1;
              } while (*(int *)(lVar9 + 0x3b8) != lVar10);
            }
            _DAT_146df5b88 = (_DAT_146df5b88 & 0xffffffff) * 0x5cdcfaa7 + (_DAT_146df5b88 >> 0x20);
          }
        }
code_r0x00014205eac3:
        FUN_140ecb270(auStack_578);
        uStack_5c0 = 0x200000000;
        uStack_588 = *(undefined8 *)(lVar7 + 0x70);
        uStack_580 = *(undefined8 *)(lVar7 + 0x78);
        FUN_144dc3790(&uStack_588,auStack_5b8);
        uStack_5a0 = 0;
        uStack_59c = uVar2;
        FUN_1450e1440(auStack_598,0);
        FUN_14152d830(auStack_578,lVar8,lVar7,&uStack_5a0,0x461c3c00,auStack_5b8,0,&uStack_5c0,0,
                      0xffffffff00000000,0,0);
        FUN_141ac9120(auStack_578,0);
        FUN_1404b6960(auStack_578);
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 != 0x10);
    lVar8 = FUN_14079e3b0(*(undefined4 *)(lVar11 + 0x9c));
    if ((lVar8 != 0) && ((*(byte *)(lVar8 + 0x11) & 1) != 0)) {
      FUN_142e478a0(lVar8 + 0x58);
    }
  }
  return;
}

