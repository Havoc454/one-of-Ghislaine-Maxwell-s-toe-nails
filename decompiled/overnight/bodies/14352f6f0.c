/* 14352f6f0 | Ghidra decompilation */

undefined8 FUN_14352f6f0(longlong *param_1,longlong param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  longlong *plVar4;
  longlong lVar5;
  char cVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 uVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  
  bVar1 = *(byte *)(param_1 + 1);
  lVar5 = *param_1;
  uVar9 = FUN_140ce1b10(param_2,lVar5);
  if ((bVar1 & (byte)uVar9) != 1) {
    return uVar9;
  }
  uVar9 = 0;
  if ((lVar5 != 0) && (*(char *)(param_2 + 0x30) == '\x03')) {
    uVar2 = *(undefined4 *)(param_2 + 0x9c);
    lVar8 = FUN_144da10f0();
    if (lVar8 != 0) {
      lVar12 = (longlong)*(int *)(lVar8 + 0x1a4);
      if (lVar12 < 1) {
code_r0x0001415241d1:
        lVar10 = 0;
      }
      else {
        lVar8 = lVar8 + 0x1a8;
        lVar10 = 0;
        do {
          if ((*(uint *)(lVar8 + 4) & 0x7fffffff) == 0x6f175677) {
            if ((int)*(uint *)(lVar8 + 4) < 0) goto code_r0x0001415241d1;
            uVar7 = *(uint *)(lVar8 + 8);
            uVar11 = (ulonglong)uVar7 & 0x1ffff;
            if ((uVar11 == 0x1ffff) ||
               (plVar4 = *(longlong **)((ulonglong)(uVar7 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
               plVar4 == (longlong *)0x0)) goto code_r0x0001415241d1;
            uVar3 = *(uint *)(plVar4[5] + uVar11 * 4);
            lVar10 = 0;
            if (uVar7 >> 0x16 == (uVar3 >> 0x11 & 0x3ff) &&
                (uVar3 & *(uint *)(plVar4 + 6)) == *(uint *)(plVar4 + 6)) {
              lVar10 = (ulonglong)(uint)((int)plVar4[1] * (int)uVar11) + *plVar4;
            }
            break;
          }
          lVar8 = lVar8 + 0x10;
          lVar12 = lVar12 + -1;
        } while (lVar12 != 0);
      }
      if (lVar10 == lVar5) {
        return 1;
      }
    }
    lVar8 = FUN_144da10f0(uVar2);
    if ((lVar8 != 0) &&
       (lVar8 = FUN_1415241e0(*(undefined4 *)(lVar5 + 0x9c),1,0x89), lVar8 == param_2)) {
      return 1;
    }
    cVar6 = FUN_1412026b0(param_2,lVar5);
    uVar9 = 1;
    if ((cVar6 == '\0') &&
       (((lVar8 = FUN_144fc0450(param_2), lVar8 == 0 || (uVar7 = FUN_144fc00c0(lVar5), 299 < uVar7))
        || (*(char *)(lVar8 + 0x14 + (ulonglong)uVar7) != '\x05')))) {
      uVar9 = 0;
    }
  }
  return uVar9;
}

