/* 1426443c0 | Ghidra decompilation */

void FUN_1426443c0(undefined8 param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar6 = (ulonglong)*(uint *)(param_2 + 1);
  if (*(uint *)(param_2 + 1) != 0) {
    uVar7 = 0;
    do {
      lVar5 = *(longlong *)(*param_2 + uVar7 * 8);
      if (lVar5 != 0) {
        do {
          lVar1 = *(longlong *)(lVar5 + 0x40);
          uVar3 = *(uint *)(lVar5 + 0x28);
          if (uVar3 != 0) {
            uVar6 = 0;
            do {
              lVar4 = *(longlong *)(*(longlong *)(lVar5 + 0x20) + uVar6 * 8);
              if (lVar4 != 0) {
                do {
                  lVar2 = *(longlong *)(lVar4 + 0x20);
                  if ((*(short *)(lVar4 + 0x1a) != 0) && (*(longlong *)(lVar4 + 0x10) != 0)) {
                    FreeGameMemory();
                  }
                  FreeGameMemory(lVar4,0x28);
                  lVar4 = lVar2;
                } while (lVar2 != 0);
                uVar3 = *(uint *)(lVar5 + 0x28);
              }
              uVar6 = uVar6 + 1;
            } while (uVar6 < uVar3);
          }
          if (*(longlong *)(lVar5 + 0x20) != 0) {
            FreeGameMemory();
          }
          *(undefined8 *)(lVar5 + 0x20) = 0;
          *(undefined4 *)(lVar5 + 0x30) = 0;
          *(undefined4 *)(lVar5 + 0x28) = 0;
          if ((*(short *)(lVar5 + 0x1a) != 0) && (*(longlong *)(lVar5 + 0x10) != 0)) {
            FreeGameMemory();
          }
          FreeGameMemory(lVar5,0x48);
          lVar5 = lVar1;
        } while (lVar1 != 0);
        uVar6 = (ulonglong)*(uint *)(param_2 + 1);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar6);
  }
  if (*param_2 != 0) {
    FreeGameMemory();
  }
  *param_2 = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  *(undefined4 *)(param_2 + 1) = 0;
  return;
}

