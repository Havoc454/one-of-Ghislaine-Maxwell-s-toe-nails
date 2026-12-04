/* 144a6f8f0 | Ghidra decompilation */

void FUN_144a6f8f0(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 auVar7 [64];
  undefined8 uStack_58;
  undefined8 uStack_50;
  
  plVar3 = plRam000000014a04ec10;
  uVar1 = *param_1;
  uVar2 = param_1[2];
  uVar5 = param_1[1];
  if (uVar5 <= uVar2) {
    auVar7 = ZEXT464((uint)((fRam000000014a1519f4 + 50.0) * (fRam000000014a1519f4 + 50.0)));
    do {
      if ((*plVar3 != 0 &&
           (~*(uint *)(plVar3[5] + (ulonglong)(uVar5 & 0x1ffff) * 4) & *(uint *)(plVar3 + 6)) == 0)
         && (*(char *)(lRam000000014a15a2c0 + (ulonglong)uVar5) == '\0')) {
        lVar6 = *plVar3 + (ulonglong)((uVar5 & 0x1ffff) * (int)plVar3[1]);
        if ((*(int *)(lVar6 + 0xc98) == 0) &&
           (lVar4 = FUN_1452b6800(*(undefined4 *)(lVar6 + 0xc58)), lVar4 == 0)) {
          FUN_140bfca20(uVar5);
        }
        else {
          uStack_58 = uRam000000014a151a60;
          uStack_50 = uRam000000014a151a68;
          FUN_144f9f080(lVar6,&uStack_58,auVar7._0_8_,(ulonglong)uVar1 * 0x10 + 0x14a15aab0);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 <= uVar2);
  }
  return;
}

