/* 1446de9d0 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1446de9d0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 uStack_48;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uVar1 = param_1[1];
  lVar5 = FUN_144dd7540(*(undefined4 *)(*param_1 + 0x9c));
  if (lVar5 != 0) {
    if (((*(uint *)(lVar5 + 0x10) & 0x20) != 0) && (*(longlong *)(lVar5 + 0x898) != 0)) {
      uVar8 = *(ulonglong *)(lVar5 + 8) & 0xfffffffffffffff0;
      plVar6 = (longlong *)FUN_144dd7510(*(undefined4 *)(uVar8 + 0x9c));
      if (plVar6 != (longlong *)0x0) {
        (**(code **)(*plVar6 + 0x238))(plVar6);
        *(undefined8 *)(lVar5 + 0x8c0) = uStack_48;
        *(undefined **)(lVar5 + 0x8c8) = &UNK_14078d061;
        *(undefined8 *)(lVar5 + 0x8d0) = uStack_38;
        *(undefined8 *)(lVar5 + 0x8d8) = uStack_30;
        if (*(int *)(lVar5 + 0x910) == -1) {
          *(ulonglong *)(lVar5 + 0x918) = uVar1 | 0x200;
          uVar3 = (uint)((ulonglong)((longlong)plVar6 - *_DAT_14abbe8c8) /
                        (ulonglong)*(uint *)(_DAT_14abbe8c8 + 1)) & 0x1ffff;
          *(uint *)(lVar5 + 0x928) =
               *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)uVar3 * 4) & 0xfffe0000 | uVar3;
          lVar7 = FUN_144eb3780(*(undefined4 *)((longlong)plVar6 + 0x9c));
          if (lVar7 == 0) {
            uVar4 = 0xffffffff;
          }
          else {
            uVar4 = FUN_1450e1d70(lVar7,uVar8);
          }
          *(undefined4 *)(lVar5 + 0x924) = uVar4;
          *(undefined4 *)(lVar5 + 0x970) = 0;
          *(undefined1 (*) [16])(lVar5 + 0x930) = SUB6416(ZEXT464(0x3f800000),0);
          *(undefined8 *)(lVar5 + 0x940) = 0x3f80000000000000;
          *(undefined8 *)(lVar5 + 0x948) = 0;
          *(undefined8 *)(lVar5 + 0x950) = 0;
          *(undefined8 *)(lVar5 + 0x958) = 0x3f800000;
          *(undefined1 (*) [16])(lVar5 + 0x960) = ZEXT816(0);
          WriteU32_910_14078d420(lVar5,0);
          cVar2 = FUN_14078d430(*(undefined8 *)(lVar5 + 0x918));
          if (cVar2 != '\0') {
            FUN_1456d6ed0(*(undefined8 *)(*(longlong *)(_DAT_14ab760a0 + 0x440) + 0x690),lVar5);
            return;
          }
        }
        else {
          if ((uVar1 >> 0x22 & 1) == 0) {
            return;
          }
          *(ulonglong *)(lVar5 + 0x918) = *(ulonglong *)(lVar5 + 0x918) | 0x400000000;
        }
        FUN_14078d250(lVar5);
      }
      return;
    }
    if (((*(uint *)(lVar5 + 0x10) >> 0xb & 1) != 0) && (*(longlong *)(lVar5 + 0x8e8) != 0)) {
      FUN_142db3fc0(lVar5,0,CONCAT71((int7)((ulonglong)param_3 >> 8),1) & 0xffffffff,0);
    }
  }
  return;
}

