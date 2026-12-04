/* 144c03260 | Ghidra decompilation */

void FUN_144c03260(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 uVar9;
  int iVar10;
  
  lVar7 = *param_1;
  iVar1 = *(int *)((longlong)param_1 + 0x14);
  lVar8 = param_1[2];
  lVar2 = param_1[1];
  lVar5 = FUN_141b61240();
  if (lVar5 != 0) {
    uVar9 = *(undefined4 *)(lVar7 + 0x9c);
    lVar6 = FUN_144dd7510(uVar9);
    if (lVar6 != 0) {
      FUN_14078d0c0(lVar5,0x400000000);
      uVar9 = *(undefined4 *)(lVar7 + 0x9c);
    }
    lVar6 = FUN_144fa1860(uVar9);
    if (lVar6 != 0) {
      *(byte *)(lVar6 + 0xe61) = *(byte *)(lVar6 + 0xe61) | 1;
    }
    iVar10 = 0;
    FUN_141c97b40(lVar7,0,1,0,1,1);
    if ((char)lVar8 == '\0') {
code_r0x000144c03374:
      FUN_141628870(lVar5,lVar2,iVar1,0x10,0xbf800000);
    }
    else {
      lVar7 = FUN_144eb3780(*(undefined4 *)(lVar2 + 0x9c));
      uVar3 = *(undefined8 *)(lVar7 + 8);
      iVar4 = FUN_144db6280(uVar3);
      for (; iVar4 != iVar10; iVar10 = iVar10 + 1) {
        if ((iVar10 != *(char *)(lVar7 + 0x40)) &&
           (((lVar8 = FUN_145305110(uVar3,iVar10), lVar8 == 0 ||
             ((*(byte *)(lVar8 + 0x31) & 8) == 0)) &&
            (lVar8 = FUN_144db6390((char *)(lVar7 + 0x40),iVar10), iVar1 = iVar10, lVar8 == 0))))
        goto code_r0x000144c03374;
      }
    }
  }
  return;
}

