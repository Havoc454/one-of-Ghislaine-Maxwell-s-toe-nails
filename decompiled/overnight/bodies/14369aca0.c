/* 14369aca0 | Ghidra decompilation */

void FUN_14369aca0(undefined4 *param_1)

{
  undefined4 uVar1;
  longlong *plVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  uVar1 = *param_1;
  uVar3 = (ulonglong)(int)uRam000000014aad5ee0;
  if (0 < (longlong)uVar3) {
    uVar5 = 0;
    do {
      lVar7 = *(longlong *)(lRam000000014aad5ed8 + uVar5 * 8);
      if (lVar7 != 0) {
        do {
          plVar2 = *(longlong **)(lVar7 + 8);
          if (plVar2 != (longlong *)0x0) {
            (**(code **)(*plVar2 + 0xa8))
                      (plVar2,CONCAT62((int6)((ulonglong)param_1 >> 0x10),0x4f) & 0xffffffff,uVar1,0
                       ,1);
            uVar3 = (ulonglong)uRam000000014aad5ee0;
          }
          lVar7 = *(longlong *)(lVar7 + 0x10);
          if (lVar7 == 0) {
            iVar4 = (int)uVar5 + 1;
            if (iVar4 < (int)uVar3) {
              uVar6 = (longlong)iVar4;
              do {
                uVar5 = uVar6;
                uVar6 = uVar5 + 1;
                lVar7 = *(longlong *)(lRam000000014aad5ed8 + -8 + uVar6 * 8);
              } while (lVar7 == 0 && (longlong)uVar6 < (longlong)(int)uVar3);
            }
          }
        } while (lVar7 != 0);
        return;
      }
      uVar5 = uVar5 + 1;
    } while (uVar3 != uVar5);
  }
  return;
}

