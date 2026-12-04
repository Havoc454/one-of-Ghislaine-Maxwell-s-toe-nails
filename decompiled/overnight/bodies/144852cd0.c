/* 144852cd0 | Ghidra decompilation */

void FUN_144852cd0(void)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  
  uVar7 = (ulonglong)uRam0000000149e58548;
  if (uRam0000000149e58548 != 0) {
    uVar5 = 0;
    do {
      lVar6 = *(longlong *)(lRam0000000149e58540 + uVar5 * 8);
      if (lVar6 != 0) {
        do {
          lVar1 = *(longlong *)(lVar6 + 0x20);
          uVar3 = *(uint *)(lVar6 + 0x10);
          if (uVar3 != 0) {
            uVar7 = 0;
            do {
              lVar4 = *(longlong *)(*(longlong *)(lVar6 + 8) + uVar7 * 8);
              if (lVar4 != 0) {
                do {
                  lVar2 = *(longlong *)(lVar4 + 0x510);
                  FreeGameMemory(lVar4,0x518);
                  lVar4 = lVar2;
                } while (lVar2 != 0);
                uVar3 = *(uint *)(lVar6 + 0x10);
              }
              uVar7 = uVar7 + 1;
            } while (uVar7 < uVar3);
          }
          if (*(longlong *)(lVar6 + 8) != 0) {
            FreeGameMemory();
          }
          FreeGameMemory(lVar6,0x28);
          lVar6 = lVar1;
        } while (lVar1 != 0);
        uVar7 = (ulonglong)uRam0000000149e58548;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar7);
  }
  if (lRam0000000149e58540 != 0) {
    FreeGameMemory();
  }
  lRam0000000149e58540 = 0;
  uRam0000000149e58550 = 0;
  uRam0000000149e58548 = 0;
  return;
}

