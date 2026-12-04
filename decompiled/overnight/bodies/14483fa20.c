/* 14483fa20 | Ghidra decompilation */

void FUN_14483fa20(undefined8 param_1,undefined4 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar2 = *(longlong *)(param_2 + 2);
  if ((ulonglong)(uint)param_2[1] != 0) {
    lVar5 = (ulonglong)(uint)param_2[1] * 0x518 + lVar2;
    do {
      lVar6 = 0x518;
      do {
        lVar1 = *(longlong *)(lVar2 + -8 + lVar6);
        uVar3 = (ulonglong)*(uint *)(lVar2 + -0xc + lVar6);
        lVar6 = lVar6 + -0x10;
        if (uVar3 != 0) {
          lVar4 = 0;
          do {
            *(undefined4 *)(lVar1 + 4 + lVar4) = 0;
            if (*(longlong *)(lVar1 + 8 + lVar4) != 0) {
              FreeGameMemory();
            }
            *(undefined4 *)(lVar1 + lVar4) = 0;
            *(undefined8 *)(lVar1 + 8 + lVar4) = 0;
            lVar4 = lVar4 + 0x10;
          } while (uVar3 * 0x10 != lVar4);
          lVar1 = *(longlong *)(lVar2 + 8 + lVar6);
        }
        *(undefined4 *)(lVar2 + 4 + lVar6) = 0;
        if (lVar1 != 0) {
          FreeGameMemory(lVar1);
        }
        *(undefined4 *)(lVar2 + lVar6) = 0;
        *(undefined8 *)(lVar2 + 8 + lVar6) = 0;
      } while (lVar6 != 8);
      lVar2 = lVar2 + 0x518;
    } while (lVar2 != lVar5);
    lVar2 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar2 != 0) {
    FreeGameMemory(lVar2);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

