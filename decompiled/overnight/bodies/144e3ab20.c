/* 144e3ab20 | Ghidra decompilation */

void FUN_144e3ab20(longlong *param_1,longlong param_2,longlong param_3,uint param_4,ushort param_5)

{
  undefined1 uVar1;
  undefined1 (*pauVar2) [16];
  longlong lVar3;
  undefined1 auVar4 [16];
  ushort uVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 unaff_RBX;
  ulonglong uVar8;
  undefined8 unaff_RDI;
  ushort uVar9;
  uint uVar10;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  undefined8 uStack_60;
  uint *puStack_58;
  undefined4 *puStack_50;
  undefined4 *puStack_48;
  undefined4 *puStack_40;
  undefined8 *puStack_38;
  longlong lStack_30;
  
  if (((param_2 == 0) || (param_3 == 0)) || ((ushort)param_4 == param_5)) {
    return;
  }
  lVar3 = *param_1;
  *(undefined1 *)(lVar3 + 0x121a4) = 1;
  uVar6 = param_4 & 0x3f;
  uVar10 = param_5 & 0x3f;
  uVar5 = (ushort)uVar6;
  uVar9 = (ushort)uVar10;
  if (uVar5 < 0xe) {
    if ((0x3018U >> (param_4 & 0x1f) & 1) == 0) {
      uVar8 = (ulonglong)uVar6;
    }
    else {
      uVar8 = CONCAT62((int6)((ulonglong)unaff_RDI >> 0x10),2);
      if (1 < (ushort)(uVar5 - 3)) {
        uVar8 = (ulonglong)(uVar5 == 0xc ^ 9);
      }
    }
  }
  else {
    uVar8 = (ulonglong)uVar6;
  }
  if ((uVar9 < 0xe) && ((0x3018U >> (param_5 & 0x1f) & 1) != 0)) {
    uVar7 = CONCAT62((int6)((ulonglong)unaff_RBX >> 0x10),2);
    if (1 < (ushort)(uVar9 - 3)) {
      uVar7 = (ulonglong)(uVar9 == 0xc ^ 9);
    }
  }
  else {
    uVar7 = (ulonglong)uVar10;
  }
  uStack_60 = 0x1475df0e8;
  uVar1 = *(undefined1 *)(lVar3 + 0x12295);
  uVar6 = FUN_144e3a780(uVar8 & 0xffffffff,uVar1,0);
  uStack_64 = uVar6;
  uStack_68 = FUN_144e3a780(uVar7 & 0xffffffff,uVar1,0);
  uStack_6c = FUN_144e3a820(uVar8 & 0xffffffff,0);
  uStack_70 = FUN_144e3a820(uVar7 & 0xffffffff,0);
  pauVar2 = *(undefined1 (**) [16])(lVar3 + 0x2d4b0);
  if (pauVar2 == (undefined1 (*) [16])0x0) {
    puStack_58 = &uStack_64;
    puStack_50 = &uStack_68;
    puStack_48 = &uStack_6c;
    puStack_40 = &uStack_70;
    puStack_38 = &uStack_60;
    lStack_30 = lVar3 + 0x12300;
    FUN_144e3a8e0(lVar3 + 0x12300);
  }
  else {
    auVar4 = vpor_avx(ZEXT416(uVar6),*pauVar2);
    *pauVar2 = auVar4;
  }
  return;
}

