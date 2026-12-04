/* 144a432a0 | Ghidra decompilation */

void FUN_144a432a0(longlong *param_1)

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
    if (0 < iRam0000000147894d80) {
      iVar4 = 1;
      do {
        uVar5 = iRam0000000147894d7c + iVar4;
        uVar3 = iRam0000000147894d7c + 0xf + iVar4;
        if (-1 < (int)uVar5) {
          uVar3 = uVar5;
        }
        if (*(longlong *)((longlong)(int)(uVar5 - (uVar3 & 0xfffffff0)) * 8 + 0x147894cf8) ==
            lStack_10) {
          uVar5 = iVar4 + iRam0000000147894dcc;
          uVar3 = iVar4 + 0xf + iRam0000000147894dcc;
          if (-1 < (int)uVar5) {
            uVar3 = uVar5;
          }
          piVar2 = (int *)((longlong)(int)(uVar5 - (uVar3 & 0xfffffff0)) * 4 + 0x147894d88);
          goto code_r0x0001427860eb;
        }
        iVar6 = (1 - iRam0000000147894d80) + iVar4;
        iVar4 = iVar4 + 1;
      } while (iVar6 != 1);
      if (iRam0000000147894d80 == 0x10) {
        iRam0000000147894d7c = iRam0000000147894d7c + 1;
        iRam0000000147894d80 = 0xf;
        if (iRam0000000147894d7c == 0x10) {
          iRam0000000147894d7c = 0;
        }
        iRam0000000147894dd0 = iRam0000000147894dd0 + -1;
        iRam0000000147894dcc = iRam0000000147894dcc + 1;
        if (iRam0000000147894dcc == 0x10) {
          iRam0000000147894dcc = 0;
        }
      }
    }
    FUN_1450caf90(lStack_10,&lStack_10);
    if (iRam0000000147894d80 != 0x10) {
      plVar1 = (longlong *)((longlong)iRam0000000147894d7c * 8 + 0x147894cf8);
      if (plVar1 != &lStack_10) {
        FUN_145302dc0(plVar1,lStack_10);
      }
      bVar7 = iRam0000000147894d7c != 0;
      iVar4 = iRam0000000147894d7c + -1;
      iRam0000000147894d7c = 0xf;
      if (bVar7) {
        iRam0000000147894d7c = iVar4;
      }
      iRam0000000147894d80 = iRam0000000147894d80 + 1;
    }
    if (lStack_10 != 0) {
      FUN_1450cb0e0(lStack_10,&lStack_10);
    }
    if (iRam0000000147894dd0 != 0x10) {
      *(undefined4 *)((longlong)iRam0000000147894dcc * 4 + 0x147894d88) = 1;
      bVar7 = iRam0000000147894dcc != 0;
      iVar4 = iRam0000000147894dcc + -1;
      iRam0000000147894dcc = 0xf;
      if (bVar7) {
        iRam0000000147894dcc = iVar4;
      }
      piVar2 = (int *)0x147894dd0;
code_r0x0001427860eb:
      *piVar2 = *piVar2 + 1;
    }
  }
  return;
}

