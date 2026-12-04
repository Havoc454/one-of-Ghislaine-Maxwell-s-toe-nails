/* 1446e7a40 | Ghidra decompilation */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1446e7a40(longlong *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 uStack_48;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  lVar4 = FUN_144dd7540(*(undefined4 *)(*param_1 + 0x9c));
  if (lVar4 != 0) {
    if (((*(uint *)(lVar4 + 0x10) & 0x20) != 0) && (*(longlong *)(lVar4 + 0x898) != 0)) {
      uVar7 = *(ulonglong *)(lVar4 + 8) & 0xfffffffffffffff0;
      plVar5 = (longlong *)FUN_144dd7510(*(undefined4 *)(uVar7 + 0x9c));
      if (plVar5 != (longlong *)0x0) {
        (**(code **)(*plVar5 + 0x238))(plVar5);
        *(undefined8 *)(lVar4 + 0x8c0) = uStack_48;
        *(undefined **)(lVar4 + 0x8c8) = &UNK_14078d061;
        *(undefined8 *)(lVar4 + 0x8d0) = uStack_38;
        *(undefined8 *)(lVar4 + 0x8d8) = uStack_30;
        if (*(int *)(lVar4 + 0x910) == -1) {
          *(undefined8 *)(lVar4 + 0x918) = 0x400000250;
          uVar2 = (uint)((ulonglong)((longlong)plVar5 - *_DAT_14abbe8c8) /
                        (ulonglong)*(uint *)(_DAT_14abbe8c8 + 1)) & 0x1ffff;
          *(uint *)(lVar4 + 0x928) =
               *(uint *)(_DAT_14abbe8c8[5] + (ulonglong)uVar2 * 4) & 0xfffe0000 | uVar2;
          lVar6 = FUN_144eb3780(*(undefined4 *)((longlong)plVar5 + 0x9c));
          if (lVar6 == 0) {
            uVar3 = 0xffffffff;
          }
          else {
            uVar3 = FUN_1450e1d70(lVar6,uVar7);
          }
          *(undefined4 *)(lVar4 + 0x924) = uVar3;
          *(undefined4 *)(lVar4 + 0x970) = 0;
          *(undefined1 (*) [16])(lVar4 + 0x930) = SUB6416(ZEXT464(0x3f800000),0);
          *(undefined8 *)(lVar4 + 0x940) = 0x3f80000000000000;
          *(undefined8 *)(lVar4 + 0x948) = 0;
          *(undefined8 *)(lVar4 + 0x950) = 0;
          *(undefined8 *)(lVar4 + 0x958) = 0x3f800000;
          *(undefined1 (*) [16])(lVar4 + 0x960) = ZEXT816(0);
          WriteU32_910_14078d420(lVar4,0);
          cVar1 = FUN_14078d430(*(undefined8 *)(lVar4 + 0x918));
          if (cVar1 != '\0') {
            FUN_1456d6ed0(*(undefined8 *)(*(longlong *)(_DAT_14ab760a0 + 0x440) + 0x690),lVar4);
            return;
          }
        }
        else {
          *(ulonglong *)(lVar4 + 0x918) = *(ulonglong *)(lVar4 + 0x918) | 0x400000000;
        }
        FUN_14078d250(lVar4);
      }
      return;
    }
    if (((*(uint *)(lVar4 + 0x10) >> 0xb & 1) != 0) && (*(longlong *)(lVar4 + 0x8e8) != 0)) {
      FUN_142db3fc0(lVar4,0,0,0);
    }
  }
  return;
}

