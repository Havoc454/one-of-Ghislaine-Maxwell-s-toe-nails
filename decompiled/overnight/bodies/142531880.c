/* 142531880 | Ghidra decompilation */

void FUN_142531880(longlong *param_1)

{
  byte bVar1;
  undefined4 uVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  longlong lVar7;
  undefined8 unaff_RBP;
  ulonglong uVar8;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  undefined4 *puStack_48;
  code *pcStack_40;
  code *pcStack_38;
  code *pcStack_30;
  
  lVar4 = param_1[2];
  uVar2 = *(undefined4 *)((longlong)param_1 + 0xc);
  lVar5 = param_1[1];
  if (*param_1 != 0) {
    lVar7 = FUN_144dd30d0(*(undefined4 *)(*param_1 + 0x9c));
    if (lVar7 != 0) {
      uVar8 = *(ulonglong *)(lVar7 + 8) & 0xfffffffffffffff0;
      bVar1 = *(byte *)(uVar8 + 0x30);
      lVar7 = FUN_1453df200(CONCAT71((int7)((ulonglong)unaff_RBP >> 8),bVar1) & 0xffffffff);
      if (lVar7 != 0) {
        plVar3 = *(longlong **)((ulonglong)bVar1 * 8 + 0x14abbe7c0);
        uVar6 = (uint)((uVar8 - *plVar3) / (ulonglong)*(uint *)(plVar3 + 1)) & 0x1ffff;
        puStack_48 = &uStack_5c;
        uStack_50 = (bVar1 & 0x1f) << 0x11 | uVar6 |
                    (*(uint *)(plVar3[5] + (ulonglong)uVar6 * 4) & 0x7fe0000) << 5;
        pcStack_40 = FUN_14246da40;
        pcStack_38 = FUN_1424484b0;
        uStack_4c = 0;
        pcStack_30 = NoOp_140004380;
        uStack_5c = (int)lVar5;
        uStack_58 = uVar2;
        uStack_54 = (int)lVar4;
        FUN_1407e3090(lVar7,uVar8,0xe68a4a98);
      }
    }
  }
  return;
}

