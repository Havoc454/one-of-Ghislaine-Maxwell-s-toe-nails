/* 143c91fc0 | Ghidra decompilation */

ulonglong FUN_143c91fc0(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  ulonglong *puVar4;
  longlong lVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong lVar13;
  uint7 uVar15;
  undefined7 uVar16;
  ulonglong uVar14;
  undefined8 unaff_RBP;
  ulonglong uVar17;
  longlong alStack_80 [8];
  
  lVar5 = *param_1;
  uVar9 = *(uint *)(lVar5 + 0x9c);
  uVar14 = (ulonglong)uVar9;
  lVar10 = FUN_1450da490(uVar14);
  cVar7 = *(char *)(lVar5 + 0x30);
  uVar15 = (uint7)(uint3)(uVar9 >> 8);
  if (cVar7 == '\x03') {
    lVar11 = FUN_144fa1860(uVar9);
    if ((lVar11 == 0) || ((*(byte *)(lVar11 + 0xe62) & 0x40) == 0)) {
      if (lVar10 == 0) {
        cVar7 = FUN_140ceca80(3,uVar9);
        if (cVar7 != '\0') {
          uVar14 = CONCAT71(uVar15,1);
          goto code_r0x000140cec767;
        }
        goto code_r0x000140cec748;
      }
      if (((((*(byte *)(lVar10 + 0x58) & 0x20) == 0) || (lVar11 = FUN_144d9f7c0(uVar9), lVar11 == 0)
           ) || (lVar11 = *(longlong *)(lVar11 + 0x6e68), lVar11 == 0)) ||
         (cVar8 = FUN_1409c4860(*(undefined4 *)(lVar11 + 0x44),*(undefined8 *)(lVar11 + 0x48),
                                0x3cbbc60f), cVar8 != '\0')) goto code_r0x000140cec787;
      uVar9 = *(uint *)(lVar10 + 0x99c);
      bVar6 = true;
      if ((ulonglong)uVar9 != 0) {
        lVar11 = 0;
        do {
          uVar1 = *(uint *)(lVar10 + 0x9a4 + lVar11);
          uVar12 = (ulonglong)uVar1 & 0x1ffff;
          if ((uVar12 != 0x1ffff) &&
             (puVar4 = *(ulonglong **)((ulonglong)(uVar1 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
             puVar4 != (ulonglong *)0x0)) {
            uVar2 = *(uint *)(puVar4[5] + uVar12 * 4);
            if (((uVar2 >> 0x11 & 0x3ff) == uVar1 >> 0x16) &&
               (((uVar2 & (uint)puVar4[6]) == (uint)puVar4[6] && (uVar14 = *puVar4, uVar14 != 0))))
            {
              uVar14 = uVar14 + (uint)((int)uVar12 * (int)puVar4[1]);
              lVar13 = FUN_1450da490(*(undefined4 *)(uVar14 + 0x9c));
              if ((lVar13 != 0) && ((*(byte *)(lVar13 + 0x15) & 8) != 0)) {
                cVar7 = FUN_141313f20(lVar5,uVar14,*(undefined8 *)(lVar10 + 0x9b0 + lVar11),0,1,0);
                uVar14 = CONCAT71((int7)(uVar14 >> 8),1);
                if (cVar7 != '\0') goto code_r0x000140cec767;
              }
            }
          }
          lVar11 = lVar11 + 0x28;
        } while ((ulonglong)uVar9 * 0x28 != lVar11);
      }
      goto code_r0x000140cec74a;
    }
  }
  else {
code_r0x000140cec787:
    cVar7 = FUN_140ceca80(CONCAT71((int7)((ulonglong)unaff_RBP >> 8),cVar7) & 0xffffffff,uVar9);
    uVar14 = CONCAT71(uVar15,1);
    if (cVar7 != '\0') goto code_r0x000140cec767;
    if ((lVar10 == 0) || ((ulonglong)*(uint *)(lVar10 + 0x99c) == 0)) {
code_r0x000140cec748:
      bVar6 = false;
    }
    else {
      lVar11 = 0;
      bVar6 = false;
      alStack_80[0] = (ulonglong)*(uint *)(lVar10 + 0x99c) * 0x28;
      do {
        uVar9 = *(uint *)(lVar10 + 0x9a4 + lVar11);
        uVar12 = (ulonglong)uVar9 & 0x1ffff;
        if (((uVar12 == 0x1ffff) ||
            (plVar3 = *(longlong **)((ulonglong)(uVar9 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
            plVar3 == (longlong *)0x0)) ||
           (uVar1 = *(uint *)(plVar3[5] + uVar12 * 4),
           uVar9 >> 0x16 != (uVar1 >> 0x11 & 0x3ff) ||
           (uVar1 & *(uint *)(plVar3 + 6)) != *(uint *)(plVar3 + 6))) {
          lVar13 = 0;
        }
        else {
          lVar13 = (ulonglong)(uint)((int)uVar12 * (int)plVar3[1]) + *plVar3;
        }
        cVar7 = FUN_141313f20(lVar5,lVar13,*(undefined8 *)(lVar10 + 0x9b0 + lVar11),0,1,0);
        if (cVar7 != '\0') goto code_r0x000140cec767;
        lVar11 = lVar11 + 0x28;
      } while (alStack_80[0] != lVar11);
    }
code_r0x000140cec74a:
    uVar9 = JumpTo_14522cfb0_14522cfa0(lVar5,alStack_80 + 1,6);
    if (uVar9 != 0) {
      uVar12 = (ulonglong)uVar9;
      uVar16 = (undefined7)(uVar14 >> 8);
      if (bVar6) {
        uVar14 = CONCAT71(uVar16,1);
        uVar17 = 1;
        do {
          lVar10 = alStack_80[uVar17];
          if (((lVar10 != 0) &&
              (lVar11 = FUN_1450da490(*(undefined4 *)(lVar10 + 0x9c)), lVar11 != 0)) &&
             ((*(byte *)(lVar11 + 0x15) & 8) != 0)) {
            cVar7 = FUN_141313f20(lVar5,lVar10,0,1,0,0);
            if (cVar7 != '\0') break;
          }
          lVar10 = (1 - uVar12) + uVar17;
          uVar14 = CONCAT71((int7)(uVar14 >> 8),uVar17 < uVar12);
          uVar17 = uVar17 + 1;
        } while (lVar10 != 1);
      }
      else {
        uVar14 = CONCAT71(uVar16,1);
        cVar7 = FUN_141313f20(lVar5,alStack_80[1],0,1,0,0);
        if (cVar7 == '\0') {
          uVar14 = 1;
          do {
            uVar17 = uVar14;
            if (uVar17 - (uVar9 - 1) == 1) break;
            cVar7 = FUN_141313f20(lVar5,alStack_80[uVar17 + 1],0,1,0,0);
            uVar14 = uVar17 + 1;
          } while (cVar7 == '\0');
          uVar14 = (ulonglong)CONCAT31((int3)(uVar9 >> 8),uVar17 < uVar12);
        }
      }
      goto code_r0x000140cec767;
    }
  }
  uVar14 = 0;
code_r0x000140cec767:
  return uVar14 & 0xffffff01;
}

