/* 1446bbb40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1446bbb40(longlong *param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  lVar1 = *param_1;
  uVar2 = param_1[1];
  uVar8 = *(ulonglong *)(lVar1 + 8) & 0xfffffffffffffff0;
  plVar6 = (longlong *)FUN_144dd7510(*(undefined4 *)(uVar8 + 0x9c));
  if (plVar6 != (longlong *)0x0) {
    (**(code **)(*plVar6 + 0x238))(plVar6);
    *(undefined8 *)(lVar1 + 0x8c0) = uStack_48;
    *(undefined8 *)(lVar1 + 0x8c8) = uStack_40;
    *(undefined8 *)(lVar1 + 0x8d0) = uStack_38;
    *(undefined8 *)(lVar1 + 0x8d8) = uStack_30;
    if (*(int *)(lVar1 + 0x910) == -1) {
      *(ulonglong *)(lVar1 + 0x918) = uVar2 | 0x200;
      uVar4 = (uint)((ulonglong)((longlong)plVar6 - *_DAT_14abbe8c8) /
                    (ulonglong)*(uint *)(_DAT_14abbe8c8 + 1)) & 0x1ffff;
      *(uint *)(lVar1 + 0x928) =
           *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)uVar4 * 4) & 0xfffe0000 | uVar4;
      lVar7 = FUN_144eb3780(*(undefined4 *)((longlong)plVar6 + 0x9c));
      if (lVar7 == 0) {
        uVar5 = 0xffffffff;
      }
      else {
        uVar5 = FUN_1450e1d70(lVar7,uVar8);
      }
      *(undefined4 *)(lVar1 + 0x924) = uVar5;
      *(undefined4 *)(lVar1 + 0x970) = 0;
      *(undefined1 (*) [16])(lVar1 + 0x930) = SUB6416(ZEXT464(0x3f800000),0);
      *(undefined8 *)(lVar1 + 0x940) = 0x3f80000000000000;
      *(undefined8 *)(lVar1 + 0x948) = 0;
      *(undefined8 *)(lVar1 + 0x950) = 0;
      *(undefined8 *)(lVar1 + 0x958) = 0x3f800000;
      *(undefined1 (*) [16])(lVar1 + 0x960) = ZEXT816(0);
      WriteU32_910_14078d420(lVar1,0);
      cVar3 = FUN_14078d430(*(undefined8 *)(lVar1 + 0x918));
      if (cVar3 != '\0') {
        FUN_1456d6ed0(*(undefined8 *)(*(longlong *)(_DAT_14ab760a0 + 0x440) + 0x690),lVar1);
        return;
      }
    }
    else {
      if ((uVar2 >> 0x22 & 1) == 0) {
        return;
      }
      *(ulonglong *)(lVar1 + 0x918) = *(ulonglong *)(lVar1 + 0x918) | 0x400000000;
    }
    FUN_14078d250(lVar1);
  }
  return;
}

