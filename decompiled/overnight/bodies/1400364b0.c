/* 1400364b0 | Ghidra decompilation */

void FUN_1400364b0(longlong *param_1,longlong param_2,longlong param_3,uint param_4,ushort param_5)

{
  longlong lVar1;
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  ushort uVar4;
  undefined8 unaff_RBX;
  ulonglong uVar5;
  undefined8 unaff_RDI;
  ulonglong uVar6;
  uint uVar7;
  undefined8 unaff_R14;
  ulonglong uVar8;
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
  lVar1 = *param_1;
  *(undefined1 *)(lVar1 + 0x121a4) = 1;
  uVar7 = param_5 & 0x3f;
  uVar4 = (ushort)(param_4 & 0x3f);
  if ((uVar4 < 0xe) && ((0x3018U >> (param_4 & 0x1f) & 1) != 0)) {
    uVar6 = CONCAT62((int6)((ulonglong)unaff_RDI >> 0x10),1);
    if (1 < (ushort)(uVar4 - 3)) {
      uVar6 = (ulonglong)(uVar4 == 0xc ^ 9);
    }
  }
  else {
    uVar6 = (ulonglong)(param_4 & 0x3f);
  }
  uVar4 = (ushort)uVar7;
  if ((uVar4 < 0xe) && ((0x3018U >> (param_5 & 0x1f) & 1) != 0)) {
    uVar5 = CONCAT62((int6)((ulonglong)unaff_RBX >> 0x10),1);
    if (1 < (ushort)(uVar4 - 3)) {
      uVar5 = (ulonglong)(uVar4 == 0xc ^ 9);
    }
  }
  else {
    uVar5 = (ulonglong)uVar7;
  }
  uStack_60 = 0x1475df0e8;
  uVar8 = CONCAT71((int7)((ulonglong)unaff_R14 >> 8),*(undefined1 *)(lVar1 + 0x12295));
  uVar7 = FUN_144e3a780(uVar6 & 0xffffffff,uVar8 & 0xffffffff,0);
  uStack_64 = uVar7;
  uStack_68 = FUN_144e3a780(uVar5 & 0xffffffff,uVar8 & 0xffffffff,0);
  uStack_6c = FUN_144e3a820(uVar6 & 0xffffffff,0);
  uStack_70 = FUN_144e3a820(uVar5 & 0xffffffff,0);
  pauVar2 = *(undefined1 (**) [16])(lVar1 + 0x2d930);
  if (pauVar2 == (undefined1 (*) [16])0x0) {
    puStack_58 = &uStack_64;
    puStack_50 = &uStack_68;
    puStack_48 = &uStack_6c;
    puStack_40 = &uStack_70;
    puStack_38 = &uStack_60;
    lStack_30 = lVar1 + 0x12780;
    FUN_1400366b0(lVar1 + 0x12780);
  }
  else {
    auVar3 = vpor_avx(ZEXT416(uVar7),*pauVar2);
    *pauVar2 = auVar3;
  }
  return;
}

