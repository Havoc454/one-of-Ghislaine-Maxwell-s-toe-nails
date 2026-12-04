/* 14399a700 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_14399a700(longlong *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  bool bVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong lVar7;
  uint uVar8;
  uint *puVar9;
  longlong lVar10;
  
  lVar3 = *param_1;
  uVar1 = *(uint *)(param_1[1] + 8);
  if (lVar3 == 0) {
    return;
  }
  plVar5 = (longlong *)FUN_144dd3030();
  if (plVar5 != (longlong *)0x0) {
    uVar6 = (**(code **)(*plVar5 + 0x160))(plVar5);
    lVar7 = FUN_144dd9c70(uVar6,0xe5191663);
    if (lVar7 != 0) {
      FUN_144130fb0(lVar7,uVar1);
    }
  }
  plVar5 = _DAT_14abb6918;
  uVar8 = iRam00000001499fb400 - 1;
  if (-1 < (int)uVar8) {
    puVar9 = (uint *)((ulonglong)uVar8 * 0x10 + 0x1499fb100);
    lVar7 = (ulonglong)uVar8 + 1;
    do {
      uVar8 = *puVar9;
      if (uVar8 == 0x1ffff) {
code_r0x00014412a05f:
        lVar10 = 0;
      }
      else {
        uVar2 = *(uint *)(plVar5[5] + (ulonglong)(uVar8 & 0x1ffff) * 4);
        if (((~uVar2 & *(uint *)(plVar5 + 6)) != 0) || ((uVar2 & 0x7fe0000) != (uVar8 & 0xfffe0000))
           ) goto code_r0x00014412a05f;
        lVar10 = (ulonglong)((uVar8 & 0x1ffff) * (int)plVar5[1]) + *plVar5;
      }
      if ((lVar10 == lVar3) && (puVar9[1] == uVar1)) {
        lVar10 = (longlong)iRam00000001499fb400;
        iRam00000001499fb400 = (int)(lVar10 + -1);
        lVar10 = (lVar10 + -1) * 0x10;
        uVar6 = *(undefined8 *)(lVar10 + 0x1499fb108);
        *(undefined8 *)puVar9 = *(undefined8 *)(lVar10 + 0x1499fb100);
        *(undefined8 *)(puVar9 + 2) = uVar6;
      }
      puVar9 = puVar9 + -4;
      lVar10 = lVar7 + -1;
      bVar4 = 0 < lVar7;
      lVar7 = lVar10;
    } while (lVar10 != 0 && bVar4);
  }
  return;
}

