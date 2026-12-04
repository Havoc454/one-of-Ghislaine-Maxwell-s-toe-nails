/* 143d765f0 | Ghidra decompilation */

void thunk_FUN_143a126e0(void)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  bool bVar7;
  undefined1 auVar8 [12];
  undefined1 auVar9 [32];
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined1 auStack_198 [16];
  undefined1 auStack_188 [20];
  undefined1 auStack_174 [12];
  undefined1 auStack_168 [20];
  undefined8 uStack_150;
  undefined1 uStack_148;
  
  FUN_1453d5450();
  uVar4 = uRam000000014abb3364;
  uStack_1b8 = 0;
  uStack_1b0 = 0;
  uStack_1a8 = 0x7f7fffff;
  uStack_1a4 = 0x7f7fffff;
  uStack_1a0 = 0x7f7fffff;
  uStack_19c = 0x7f7fffff;
  auVar8._8_4_ = 0xff7fffff;
  auVar8._0_8_ = 0xff7fffffff7fffff;
  auStack_198._12_4_ = 0xff7fffff;
  auStack_198._0_12_ = auVar8;
  uStack_150 = 0x3f80000000000000;
  auVar9 = ZEXT832(auVar8._4_8_ ^ 0xff7fffffff7fffff) << 0x20;
  auStack_188 = auVar9._0_20_;
  auStack_174 = auVar9._0_12_;
  auStack_168 = (undefined1  [20])0x0;
  uStack_148 = 0;
  LOCK();
  UNLOCK();
  uVar1 = uRam000000014abb6368 + 1;
  if (uRam000000014abb6368 < uRam000000014abb3364) {
    uVar5 = uRam000000014abb6368;
    uRam000000014abb6368 = uRam000000014abb6368 + 1;
    do {
      uVar1 = *(uint *)((ulonglong)uVar5 * 0x18 + 0x14abb3378);
      uVar6 = (ulonglong)uVar1 & 0x1ffff;
      if ((((uVar6 != 0x1ffff) &&
           (plVar3 = *(longlong **)((ulonglong)(uVar1 >> 0x11 & 0x1f) * 8 + 0x14abbe7c0),
           plVar3 != (longlong *)0x0)) &&
          (uVar2 = *(uint *)(plVar3[5] + uVar6 * 4), (uVar2 >> 0x11 & 0x3ff) == uVar1 >> 0x16)) &&
         (((uVar2 & *(uint *)(plVar3 + 6)) == *(uint *)(plVar3 + 6) && (*plVar3 != 0)))) {
        FUN_141761e50(*plVar3 + (ulonglong)(uint)((int)uVar6 * (int)plVar3[1]),
                      (ulonglong)uVar5 * 0x18 + 0x14abb3368,&uStack_1b8);
      }
      LOCK();
      UNLOCK();
      bVar7 = uRam000000014abb6368 < uVar4;
      uVar5 = uRam000000014abb6368;
      uVar1 = uRam000000014abb6368 + 1;
      uRam000000014abb6368 = uRam000000014abb6368 + 1;
    } while (bVar7);
  }
  uRam000000014abb6368 = uVar1;
  FUN_1453d5400();
  return;
}

