/* 144a0b9c0 | Ghidra decompilation */

void FUN_144a0b9c0(longlong *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  int iStack_24;
  undefined1 uStack_20;
  uint uStack_1c;
  
  lVar2 = *param_1;
  FUN_1419d02b0();
  uVar1 = *(undefined4 *)(*(longlong *)(lVar2 + 0x20) + 0x250);
  FUN_1400497c0(*(longlong *)(lVar2 + 0x20),&uStack_1c);
  iStack_24 = 0;
  uStack_20 = 0;
  if (uStack_1c != 0) {
    FUN_1402e3f60(&iStack_24,uStack_1c,1,0xffff);
    if (iStack_24 != 0) {
      cVar3 = FUN_1451a42b0(&iStack_24);
      if (cVar3 == '\0') goto code_r0x000144a0b990;
    }
  }
  lVar4 = FUN_14066f0d0(*(undefined4 *)(lVar2 + 0x9c));
  if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0x30) != 0)) {
    *(uint *)(lVar4 + 0x1c0) = (*(uint *)(lVar4 + 0x1c0) & 0xfffffffa) + 1;
    lVar4 = FUN_144f124c0(*(longlong *)(lVar4 + 0x30),0);
    if ((*(byte *)(lVar4 + 0x2e0) & 1) == 0) {
      if (iStack_24 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_140385180(&iStack_24,uVar1);
      }
      FUN_1419d0510(lVar4,uVar5,0,0xbf800000);
    }
    else {
      FUN_1431b1a90(lVar4,0xbf800000);
      FUN_1431b1ae0(lVar4,0);
    }
  }
  FUN_1449fc020(lVar2);
  FUN_1419d0370(lVar2,1);
  FUN_1419d0200(lVar2,0,1);
code_r0x000144a0b990:
  FUN_145376d50(&iStack_24);
  return;
}

