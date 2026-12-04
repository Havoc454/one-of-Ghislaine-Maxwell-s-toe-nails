/* 144a0b9b0 | Ghidra decompilation */

void FUN_144a0b9b0(longlong *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined1 auVar6 [64];
  int iStack_34;
  undefined1 uStack_30;
  int aiStack_2c [5];
  
  lVar2 = *param_1;
  FUN_1419d02b0();
  uVar1 = *(undefined4 *)(*(longlong *)(lVar2 + 0x20) + 0x250);
  FUN_1400497c0(*(longlong *)(lVar2 + 0x20),aiStack_2c);
  iStack_34 = 0;
  uStack_30 = 0;
  if (aiStack_2c[0] != 0) {
    FUN_1402e3f60(&iStack_34,aiStack_2c[0],1,0xffff);
    if (iStack_34 != 0) {
      cVar3 = FUN_1451a42b0(&iStack_34);
      if (cVar3 == '\0') goto code_r0x0001419d01b6;
    }
  }
  FUN_1419d0780(lVar2);
  lVar4 = FUN_14066f0d0(*(undefined4 *)(lVar2 + 0x9c));
  if ((lVar4 != 0) && (*(longlong *)(lVar4 + 0x30) != 0)) {
    *(byte *)(lVar4 + 0x1c0) = *(byte *)(lVar4 + 0x1c0) | 5;
    lVar4 = FUN_144f124c0(*(longlong *)(lVar4 + 0x30),0);
    if ((*(byte *)(lVar4 + 0x2e0) & 1) == 0) {
      if (iStack_34 == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = FUN_140385180(&iStack_34,uVar1);
      }
      FUN_1419d0510(lVar4,uVar5,0x3f800000,0x3f800000);
    }
    else {
      auVar6 = ZEXT464(0x3f800000);
      FUN_1431b1a40(lVar4,auVar6._0_8_);
      FUN_1431b1ae0(lVar4,auVar6._0_8_);
    }
  }
  FUN_1419d0370(lVar2,0);
  FUN_1419d0200(lVar2,1,1);
code_r0x0001419d01b6:
  FUN_145376d50(&iStack_34);
  return;
}

