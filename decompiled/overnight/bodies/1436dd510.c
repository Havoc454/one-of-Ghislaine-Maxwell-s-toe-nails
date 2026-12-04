/* 1436dd510 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1436dd510(uint *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 auVar8 [64];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [80];
  undefined1 auStack_70 [16];
  undefined8 uStack_60;
  
  uVar2 = *param_1;
  if (uVar2 != 0x1ffff) {
    uVar3 = *(uint *)(_DAT_14a9b3f48[5] + (ulonglong)(uVar2 & 0x1ffff) * 4);
    if ((((uVar2 ^ uVar3) < 0x20000) &&
        ((uVar3 & *(uint *)(_DAT_14a9b3f48 + 6)) == *(uint *)(_DAT_14a9b3f48 + 6))) &&
       (*_DAT_14a9b3f48 != 0)) {
      lVar6 = *_DAT_14a9b3f48 + (ulonglong)((uVar2 & 0x1ffff) * (int)_DAT_14a9b3f48[1]);
      uVar2 = *(uint *)(lVar6 + 0x83c);
      if ((ulonglong)uVar2 != 0) {
        lVar4 = *(longlong *)(lVar6 + 0x840);
        lVar7 = 0;
        auVar8 = ZEXT864(0);
        do {
          if (*(int *)(lVar4 + lVar7) != 0) {
            uVar1 = *(undefined4 *)(lVar6 + 0x248);
            FUN_140644b10(auStack_c8,*(undefined4 *)(lVar4 + 4 + lVar7));
            uVar5 = FUN_144f61f30(*(undefined4 *)(lVar4 + 8 + lVar7));
            auStack_70 = auVar8._0_16_;
            uStack_60 = 0;
            FUN_141fbd0c0(uVar5,*(undefined4 *)(lVar4 + lVar7),auStack_c0,uVar1);
            FUN_140644920(auStack_c8);
          }
          lVar7 = lVar7 + 0xc;
        } while ((ulonglong)uVar2 * 0xc != lVar7);
      }
      return;
    }
  }
  return;
}

