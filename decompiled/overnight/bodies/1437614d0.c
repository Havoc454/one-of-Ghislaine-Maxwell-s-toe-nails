/* 1437614d0 | Ghidra decompilation */

void FUN_1437614d0(undefined8 param_1,undefined4 *param_2)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar6 = *(longlong *)(param_2 + 2);
  if ((ulonglong)(uint)param_2[1] != 0) {
    lVar7 = (ulonglong)(uint)param_2[1] * 0x58 + lVar6;
    do {
      lVar5 = *(longlong *)(lVar6 + 0x48);
      if ((ulonglong)*(uint *)(lVar6 + 0x44) != 0) {
        lVar1 = lVar5 + (ulonglong)*(uint *)(lVar6 + 0x44) * 0x28;
        do {
          piVar2 = *(int **)(lVar5 + 0x10);
          iVar3 = *(int *)(lVar5 + 0xc);
          if (iVar3 != 0) {
            piVar4 = piVar2;
            do {
              if (*piVar4 != 0) {
                iVar3 = iVar3 + -1;
                *piVar4 = 0;
                *(int *)(lVar5 + 0xc) = iVar3;
              }
              piVar4 = piVar4 + 2;
            } while (iVar3 != 0);
          }
          if (piVar2 != (int *)0x0) {
            FreeGameMemory();
          }
          *(undefined4 *)(lVar5 + 8) = 0;
          *(undefined8 *)(lVar5 + 0x10) = 0;
          lVar5 = lVar5 + 0x28;
        } while (lVar5 != lVar1);
        lVar5 = *(longlong *)(lVar6 + 0x48);
      }
      *(undefined4 *)(lVar6 + 0x44) = 0;
      if (lVar5 != 0) {
        FreeGameMemory(lVar5);
      }
      *(undefined4 *)(lVar6 + 0x40) = 0;
      *(undefined8 *)(lVar6 + 0x48) = 0;
      *(undefined4 *)(lVar6 + 0x34) = 0;
      if (*(longlong *)(lVar6 + 0x38) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar6 + 0x30) = 0;
      *(undefined8 *)(lVar6 + 0x38) = 0;
      *(undefined4 *)(lVar6 + 0x24) = 0;
      if (*(longlong *)(lVar6 + 0x28) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar6 + 0x20) = 0;
      *(undefined8 *)(lVar6 + 0x28) = 0;
      *(undefined4 *)(lVar6 + 0x14) = 0;
      if (*(longlong *)(lVar6 + 0x18) != 0) {
        FreeGameMemory();
      }
      *(undefined4 *)(lVar6 + 0x10) = 0;
      *(undefined8 *)(lVar6 + 0x18) = 0;
      lVar6 = lVar6 + 0x58;
    } while (lVar6 != lVar7);
    lVar6 = *(longlong *)(param_2 + 2);
  }
  param_2[1] = 0;
  if (lVar6 != 0) {
    FreeGameMemory(lVar6);
  }
  *param_2 = 0;
  *(undefined8 *)(param_2 + 2) = 0;
  return;
}

