/* 142e212c0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_142e212c0(undefined4 *param_1,undefined8 param_2,longlong param_3)

{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  longlong *plVar4;
  code *pcVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  bool bVar14;
  
  lVar9 = FUN_141226e30(*param_1);
  if (lVar9 == 0) {
code_r0x000142e21408:
    FUN_141ac2640(param_3);
    if ((*(byte *)(param_3 + 0xfa) == 1) ||
       (uVar8 = *(byte *)(param_3 + 0xfa) - 5, uVar10 = (ulonglong)uVar8, uVar8 < 2)) {
      iVar3 = *(int *)(param_3 + 0x9c);
      uVar10 = FUN_144f855e0(iVar3);
      if ((uVar10 != 0) && (*(char *)(uVar10 + 0x1e0) == '\x1f')) {
        uVar10 = (longlong)iRam000000014a01f2f4 * 4;
        if ((longlong)iRam000000014a01f2f4 != 0) {
          uVar12 = 0;
          do {
            if (*(int *)(uVar12 + 0x14a01f1f4) == iVar3) {
              return uVar10;
            }
            uVar12 = uVar12 + 4;
          } while (uVar10 != uVar12);
          if (0x3f < iRam000000014a01f2f4) {
            return uVar10;
          }
        }
        iRam000000014a01f2f4 = iRam000000014a01f2f4 + 1;
        *(undefined4 *)(uVar10 + 0x14a01f1f4) = *(undefined4 *)(param_3 + 0x9c);
      }
    }
    return uVar10;
  }
  *(int *)(lVar9 + 0x5d0) = *(int *)(lVar9 + 0x5d0) + -1;
  FUN_1408ac990(lVar9);
  cVar6 = FUN_142e21430(lVar9);
  if (cVar6 != '\0') {
    uRam0000000000000008 = 0xffffffff;
    uRam000000000000000c = 1;
    lVar13 = (longlong)*(int *)(lVar9 + 0x5a0);
    if (lVar13 < 0x10) {
      *(int *)(lVar9 + 0x5a0) = *(int *)(lVar9 + 0x5a0) + 1;
      if (param_3 == 0) {
        uVar8 = 0x1ffff;
      }
      else {
        uVar8 = (uint)((ulonglong)(param_3 - *_DAT_14abbe8c8) /
                      (ulonglong)*(uint *)(_DAT_14abbe8c8 + 1)) & 0x1ffff;
        uVar8 = *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)uVar8 * 4) & 0xfffe0000 | uVar8;
      }
      *(uint *)(lVar9 + 0x520 + lVar13 * 8) = uVar8;
      *(undefined1 *)(lVar9 + 0x524 + lVar13 * 8) = uRam0000000000000064;
      lVar9 = FUN_14528a760(*(undefined4 *)(param_3 + 0x9c));
      if (lVar9 != 0) {
        FUN_141841340(lVar9);
        lVar13 = FUN_144ec2d10(*(undefined4 *)(param_3 + 0x9c));
        if (lVar13 != 0) {
          *(undefined1 *)(lVar13 + 0xf9) = 1;
          FUN_1451d7140(lVar13);
        }
        FUN_140d1d400(lVar9);
        if ((*(longlong **)(param_3 + 0x38) != (longlong *)0x0) &&
           (cVar6 = (**(code **)(**(longlong **)(param_3 + 0x38) + 0xb0))(), cVar6 != '\0')) {
          pbVar2 = (byte *)(*(longlong *)(param_3 + 0x38) + 0x1b8);
          *pbVar2 = *pbVar2 & 0xfd;
        }
      }
      goto code_r0x000142e21408;
    }
  }
  lVar9 = FUN_144db6340(*(undefined4 *)(param_3 + 0x9c));
  if (lVar9 != 0) {
    LOCK();
    puVar1 = (uint *)(lVar9 + 0x6a4);
    uVar8 = *puVar1;
    *puVar1 = *puVar1 | 1;
    UNLOCK();
    if ((uVar8 & 1) != 0) {
      return 0;
    }
  }
  lVar9 = lRam000000014a4a0410;
  uVar8 = uRam000000014a4a0418;
  do {
    uVar11 = (uVar8 + 1) % uRam000000014a4a0408;
    LOCK();
    if (uVar8 == uRam000000014a4a0418) {
      uVar7 = uVar8;
      uRam000000014a4a0418 = uVar11;
    }
    else {
      uVar7 = uRam000000014a4a0418;
    }
    UNLOCK();
    bVar14 = uVar8 != uVar7;
    uVar8 = uVar7;
  } while (bVar14);
  if (lRam000000014a4a0410 == 0) {
    pcVar5 = (code *)swi(3);
    uVar10 = (*pcVar5)();
    return uVar10;
  }
  uVar11 = uVar11 - 1;
  uVar8 = uRam000000014a4a0408 - 1;
  if (uVar11 < uRam000000014a4a0408 - 1) {
    uVar8 = uVar11;
  }
  plVar4 = *(longlong **)((ulonglong)*(byte *)(param_3 + 0x30) * 8 + 0x14abbe7c0);
  uVar11 = (uint)((ulonglong)(param_3 - *plVar4) / (ulonglong)*(uint *)(plVar4 + 1)) & 0x1ffff;
  *(uint *)(lRam000000014a4a0410 + (ulonglong)uVar8 * 8) =
       (*(byte *)(param_3 + 0x30) & 0x1f) << 0x11 | uVar11 |
       (*(uint *)(plVar4[5] + (ulonglong)uVar11 * 4) & 0x7fe0000) << 5;
  *(undefined4 *)(lVar9 + 4 + (ulonglong)uVar8 * 8) = 0;
  return CONCAT71((uint7)(uint3)(uVar11 >> 8),1);
}

