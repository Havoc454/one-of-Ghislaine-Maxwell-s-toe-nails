/* 14299eaa0 | Ghidra decompilation */

void FUN_14299eaa0(uint param_1,undefined8 param_2,char param_3)

{
  undefined4 uVar1;
  uint uVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  int iVar6;
  char cVar7;
  uint uVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lStack_60;
  longlong lStack_50;
  
  if ((((param_3 == '\0') || (uVar8 = param_1 & 0x1ffff, uVar8 == 0x1ffff)) ||
      (plVar4 = *(longlong **)((ulonglong)(param_1 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
      plVar4 == (longlong *)0x0)) ||
     (((uVar2 = *(uint *)(plVar4[5] + (ulonglong)uVar8 * 4),
       (uVar2 >> 0x11 & 0x3ff) != param_1 >> 0x16 ||
       ((uVar2 & *(uint *)(plVar4 + 6)) != *(uint *)(plVar4 + 6))) ||
      ((*plVar4 == 0 ||
       (lVar12 = *plVar4 + (ulonglong)(uVar8 * (int)plVar4[1]),
       (0x1cU >> (*(uint *)(lVar12 + 0x30) & 0x1f) & 1) == 0)))))) {
    return;
  }
  if ((*(uint *)(lVar12 + 0xb4) & 0x3e) != 10) {
    uVar1 = *(undefined4 *)(lVar12 + 0x9c);
    cVar7 = FUN_145044930(CONCAT71((int7)((ulonglong)lVar12 >> 8),*(undefined1 *)(lVar12 + 0x30)),
                          uVar1);
    if (cVar7 == '\0') {
      lVar9 = FUN_1454b9f30(uVar1);
      iVar6 = iRam000000014aad5ee0;
      lVar5 = lRam000000014aad5ed8;
      if ((lVar9 != 0) && (lVar13 = (longlong)iRam000000014aad5ee0, 0 < lVar13)) {
        lVar15 = 0;
        do {
          lVar14 = *(longlong *)(lRam000000014aad5ed8 + lVar15 * 8);
          if (lVar14 != 0) {
            lStack_50 = 0;
            lVar16 = 0;
            do {
              lVar11 = *(longlong *)(lVar14 + 8);
              if ((lVar11 != 0) && (uVar8 = *(uint *)(lVar11 + 0x9c), (ulonglong)uVar8 != 0)) {
                lStack_60 = 0;
                do {
                  lVar3 = *(longlong *)(lVar11 + 0xa0);
                  if (((lStack_50 == 0) ||
                      (*(int *)(lStack_50 + 8) < *(int *)(lVar3 + 8 + lStack_60))) &&
                     (*(int *)(lVar3 + 4 + lStack_60) != 0)) {
                    cVar7 = FUN_1401e8110(*(undefined4 *)(lVar9 + 0x20),
                                          *(undefined8 *)(lVar9 + 0x30));
                    if (cVar7 != '\0') {
                      lStack_50 = lVar3 + lStack_60;
                      lVar16 = lVar11;
                    }
                  }
                  lStack_60 = lStack_60 + 0x10;
                } while ((ulonglong)uVar8 * 0x10 != lStack_60);
              }
              lVar14 = *(longlong *)(lVar14 + 0x10);
              if ((lVar14 == 0) && (iVar10 = (int)lVar15 + 1, iVar10 < iVar6)) {
                lVar11 = (longlong)iVar10;
                do {
                  lVar15 = lVar11;
                  lVar11 = lVar15 + 1;
                  lVar14 = *(longlong *)(lVar5 + -8 + lVar11 * 8);
                } while (lVar14 == 0 && lVar11 < lVar13);
              }
            } while (lVar14 != 0);
            if (lVar16 == 0) {
              return;
            }
            if (lStack_50 == 0) {
              return;
            }
            FUN_140cb5900(lVar12,*(undefined1 *)(lStack_50 + 0xc),1,0,lVar16,
                          *(undefined1 *)(lStack_50 + 0xd));
            return;
          }
          lVar15 = lVar15 + 1;
        } while (lVar13 != lVar15);
      }
    }
  }
  return;
}

