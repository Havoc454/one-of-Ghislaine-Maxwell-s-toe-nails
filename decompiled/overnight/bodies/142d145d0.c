/* 142d145d0 | Ghidra decompilation */

undefined8 FUN_142d145d0(longlong *param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  longlong lVar6;
  uint uVar7;
  undefined8 uVar8;
  longlong lVar9;
  ulonglong uVar10;
  int iVar11;
  uint *puVar12;
  uint *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  
  if (*(longlong **)(*param_1 + 0x3c8) == (longlong *)0x0) {
    return 0;
  }
  lVar6 = param_1[1];
  uVar4 = *(undefined4 *)(**(longlong **)(*param_1 + 0x3c8) + 0x9c);
  uVar8 = FUN_141a92330();
  if ((char)uVar8 == '\0') {
    return uVar8;
  }
  lVar9 = FUN_144d9fa40(uVar4);
  iVar11 = -0x1000000;
  do {
    uVar10 = (ulonglong)
             *(byte *)(lVar9 + (longlong)(iVar11 >> 0x18) +
                               (ulonglong)((uint)bRam0000000149099b10 * 2) * 3 + 0x19);
    iVar11 = iVar11 + 0x1000000;
  } while (uVar10 == 0x1e);
  lVar9 = *(longlong *)(lVar9 + 0xa0 + uVar10 * 8);
  uVar7 = *(uint *)(lVar9 + 0x60);
  uVar10 = (ulonglong)uVar7;
  puVar1 = (uint *)(lVar9 + 100);
  puVar13 = (uint *)(lVar9 + 100 + uVar10 * 4);
  if (uVar10 == 0) {
    uVar7 = 0;
    puVar12 = puVar1;
code_r0x000141a924e5:
    if (puVar12 != puVar13) {
      Import_memmove_145f40570(puVar12,puVar13,(uVar7 - uVar10) * 4);
      uVar7 = *(int *)(lVar9 + 0x60) -
              (int)((ulonglong)((longlong)puVar13 - (longlong)puVar12) >> 2);
      *(uint *)(lVar9 + 0x60) = uVar7;
      puVar13 = puVar12;
    }
  }
  else {
    lVar14 = 0;
    do {
      uVar2 = *(uint *)((longlong)puVar1 + lVar14);
      uVar15 = (ulonglong)uVar2 & 0x1ffff;
      if ((((uVar15 != 0x1ffff) &&
           (plVar5 = *(longlong **)((ulonglong)(uVar2 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
           plVar5 != (longlong *)0x0)) &&
          (uVar3 = *(uint *)(plVar5[5] + uVar15 * 4), (uVar3 >> 0x11 & 0x3ff) == uVar2 >> 0x16)) &&
         (((uVar3 & *(uint *)(plVar5 + 6)) == *(uint *)(plVar5 + 6) &&
          ((ulonglong)(uint)((int)uVar15 * (int)plVar5[1]) + *plVar5 == lVar6)))) {
        puVar12 = (uint *)((longlong)puVar1 + lVar14);
        if (puVar12 + 1 == puVar13) {
        }
        else {
          do {
            uVar7 = *(uint *)(lVar9 + 0x68 + lVar14);
            uVar15 = (ulonglong)uVar7 & 0x1ffff;
            if (((uVar15 == 0x1ffff) ||
                (plVar5 = *(longlong **)((ulonglong)(uVar7 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
                plVar5 == (longlong *)0x0)) ||
               ((uVar2 = *(uint *)(plVar5[5] + uVar15 * 4), (uVar2 >> 0x11 & 0x3ff) != uVar7 >> 0x16
                || (((uVar2 & *(uint *)(plVar5 + 6)) != *(uint *)(plVar5 + 6) ||
                    ((ulonglong)(uint)((int)uVar15 * (int)plVar5[1]) + *plVar5 != lVar6)))))) {
              *puVar12 = uVar7;
              puVar12 = puVar12 + 1;
            }
            lVar14 = lVar14 + 4;
          } while (uVar10 * 4 + -4 != lVar14);
          uVar7 = *(uint *)(lVar9 + 0x60);
        }
        goto code_r0x000141a924e5;
      }
      lVar14 = lVar14 + 4;
    } while (uVar10 * 4 != lVar14);
  }
  return CONCAT71((int7)((ulonglong)(puVar1 + uVar7) >> 8),puVar13 != puVar1 + uVar7);
}

