/* 144a32690 | Ghidra decompilation */

void FUN_144a32690(longlong *param_1)

{
  longlong *plVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  bool bVar7;
  longlong lStack_10;
  
  lStack_10 = *param_1;
  if (lStack_10 != 0) {
    if (0 < iRam00000001492db1d8) {
      iVar4 = 1;
      do {
        uVar5 = iRam00000001492db1d4 + iVar4;
        uVar3 = iRam00000001492db1d4 + 0xf + iVar4;
        if (-1 < (int)uVar5) {
          uVar3 = uVar5;
        }
        if (*(longlong *)((longlong)(int)(uVar5 - (uVar3 & 0xfffffff0)) * 8 + 0x1492db150) ==
            lStack_10) {
          uVar5 = iVar4 + iRam00000001492db224;
          uVar3 = iVar4 + 0xf + iRam00000001492db224;
          if (-1 < (int)uVar5) {
            uVar3 = uVar5;
          }
          piVar2 = (int *)((longlong)(int)(uVar5 - (uVar3 & 0xfffffff0)) * 4 + 0x1492db1e0);
          goto code_r0x000143c63d73;
        }
        iVar6 = (1 - iRam00000001492db1d8) + iVar4;
        iVar4 = iVar4 + 1;
      } while (iVar6 != 1);
      if (iRam00000001492db1d8 == 0x10) {
        iRam00000001492db1d4 = iRam00000001492db1d4 + 1;
        iRam00000001492db1d8 = 0xf;
        if (iRam00000001492db1d4 == 0x10) {
          iRam00000001492db1d4 = 0;
        }
        iRam00000001492db228 = iRam00000001492db228 + -1;
        iRam00000001492db224 = iRam00000001492db224 + 1;
        if (iRam00000001492db224 == 0x10) {
          iRam00000001492db224 = 0;
        }
      }
    }
    FUN_1450caf90(lStack_10,&lStack_10);
    if (iRam00000001492db1d8 != 0x10) {
      plVar1 = (longlong *)((longlong)iRam00000001492db1d4 * 8 + 0x1492db150);
      if (plVar1 != &lStack_10) {
        FUN_14546b690(plVar1,lStack_10);
      }
      bVar7 = iRam00000001492db1d4 != 0;
      iVar4 = iRam00000001492db1d4 + -1;
      iRam00000001492db1d4 = 0xf;
      if (bVar7) {
        iRam00000001492db1d4 = iVar4;
      }
      iRam00000001492db1d8 = iRam00000001492db1d8 + 1;
    }
    if (lStack_10 != 0) {
      FUN_1450cb0e0(lStack_10,&lStack_10);
    }
    if (iRam00000001492db228 != 0x10) {
      *(undefined4 *)((longlong)iRam00000001492db224 * 4 + 0x1492db1e0) = 1;
      bVar7 = iRam00000001492db224 != 0;
      iVar4 = iRam00000001492db224 + -1;
      iRam00000001492db224 = 0xf;
      if (bVar7) {
        iRam00000001492db224 = iVar4;
      }
      piVar2 = (int *)0x1492db228;
code_r0x000143c63d73:
      *piVar2 = *piVar2 + 1;
    }
  }
  return;
}

